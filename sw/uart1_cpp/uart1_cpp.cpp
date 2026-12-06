/*
 * uart1_cpp.cpp - UART1 usage with singleton design pattern
 *
*/

#include <thuasrv32.h>

#ifndef F_CPU
#define F_CPU (50000000UL)
#endif
#ifndef BAUD_RATE
#define BAUD_RATE (115200UL)
#endif

/* The Uart class */
class Uart
{
	protected:
		Uart();
		virtual void putc(char c) const = 0;
	public:
		Uart(Uart const &) = delete;
		Uart &operator=(Uart const &) = delete;
		static Uart& getUart1(uint32_t baudrate);
		void print(const char* s) const;
		void print(char c) const;
		void print(int i) const;
		enum num_sys { DEC, HEX };
		void print(uint32_t uv, enum num_sys ns) const;
};

/* UART1 class */
class Uart1: public Uart
{
	private:
		Uart1(uint32_t baudrate);
    	friend class Uart;
	protected:
		void putc(char c) const override;
};

/* Generic init code */
Uart::Uart()
{
}

/* Get UART1 instance */
Uart& Uart::getUart1(uint32_t baudrate)
{
	static Uart1 uart1(baudrate);
	return uart1;
}

/* Initialisation of the UART1 peripheral */
Uart1::Uart1(uint32_t baudrate)
{
	uint32_t speed = csr_read(0xfc1);
	speed = (speed == 0) ? F_CPU : speed;
	UART1->BAUD = (baudrate == 0) ? 0 : speed/baudrate - 1;
	UART1->CTRL = UART_CTRL_EN;
}

/* Prints a character to the UART1 */
void Uart1::putc(char c) const
{
	/* Transmit data */
	UART1->DATA = (uint8_t) c;
                
	/* Wait for transmission end */
	while ((UART1->STAT & UART_STAT_TC) == 0);
}

/* Prints a string */
void Uart::print(const char *s) const
{
	if (s == nullptr) {
		return;
	}

	while (*s != '\0') {
		putc(*s++);
	}
}

/* Prints a character */
void Uart::print(char c) const
{
	putc(c);
}

/* Prints a signed integer */
void Uart::print(int v) const
{
	char buf[12] = { 0 };
	uint32_t uv;
	int i = 11;


	if (v == 0) {
		putc('0');
		return;
	} else if (v < 0) {
		putc('-');
		uv = -v;
	} else {
		uv = v;
	}

	while (uv > 0) {
		char c = (uv % 10) + '0';
		i--;
		buf[i] = c;
		uv /= 10;
	}
	print(buf + i);
}

/* Prints an unsigned integer */
void Uart::print(uint32_t uv, enum num_sys ns = DEC) const
{
	const static char digits[] = "0123456789abcdef";
	uint32_t radix = 10;
	char buf[12] = { 0 };
	int i = 11;

	switch (ns) {
		case DEC : radix = 10; break;
		case HEX : radix = 16; break;
		default  : radix = 10; break;
	}

	if (uv == 0) {
		putc('0');
		return;
	}

	while (uv > 0) {
		//char c = (uv % 10) + '0';
		char c = digits[uv % radix];
		i--;
		buf[i] = c;
		uv /= radix;
	}
	print(buf + i);
}

int main(void)
{
	Uart& uart1 = Uart::getUart1(BAUD_RATE);

	uart1.print("Hello using C++\r\n");
	uart1.print('@');
	uart1.print("\r\n");
	uart1.print(1234567);
	uart1.print("\r\n");
	uart1.print(0xffffffffUL);
	uart1.print("\r\n");
	uart1.print(0xffffffffUL, Uart::HEX);
	uart1.print("\r\n");
}

