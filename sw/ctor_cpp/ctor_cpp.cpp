/*
 * ctor_cpp.cpp -- test if constructors are called before main
 *
 */


#include <thuasrv32.h>

#ifndef F_CPU
#define F_CPU (50000000UL)
#endif
#ifndef BAUD_RATE
#define BAUD_RATE (115200UL)
#endif

/* Fake DSO handle */
extern "C" {
    void *__dso_handle = nullptr;
}

class myClass {
	public:
		myClass() {
			i = 5;
			k = 3;
			j = 3.14;
			uart1_init(BAUD_RATE, UART_CTRL_EN);
			uart1_puts((char *) "Constructor myClass called\r\n");
		}

		~myClass() {
			uart1_puts((char *) "Destructor myClass called\r\n");
		}

		int getI(void) {
			return i;
		}

	private:
		int i;
		int k;
		double j;
};

myClass x, y, z;

int main(void)
{
	uart1_puts((char *) "Did you see the constructors called?\r\n");
}
