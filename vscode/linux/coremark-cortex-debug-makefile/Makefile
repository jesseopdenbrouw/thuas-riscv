TARGET = build/coremark.elf
EFFORT ?= -O3

CC = riscv32-unknown-elf-gcc
CFLAGS += -march=rv32im_zicsr -mabi=ilp32 -g $(EFFORT) -funroll-loops \
	-nostartfiles -Iinclude \
	-DPROG_NAME=\"coremark\" \
	-DFLAGS_STR=\"$(EFFORT)\"
LDFLAGS += -march=rv32im_zicsr -mabi=ilp32 -g -lm -nostartfiles \
	-T etc/riscv.ld -Wl,--gc-sections \
	-Llib \
	-specs=lib/thuas.specs \
	-specs=lib/nano.specs

SOURCES = $(wildcard *.c)
OBJECTS = $(patsubst %.c,build/%.o,$(SOURCES))
HEADERS = $(wildcard *.h include/*.h)

.PHONY: all clean

all: $(TARGET)

build:
	mkdir -p $@

build/%.o: %.c $(HEADERS) | build
	$(CC) $(CFLAGS) -c $< -o $@

$(TARGET): $(OBJECTS) etc/riscv.ld lib/libthuasrv32.a \
		lib/thuas.specs lib/nano.specs
	$(CC) $(OBJECTS) $(LDFLAGS) -o $@

clean:
	rm -f $(TARGET) $(OBJECTS)
	rm -rf build
