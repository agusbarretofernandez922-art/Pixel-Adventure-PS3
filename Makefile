TARGET := pixel_adventure
PS3DEV ?= /usr/local/ps3dev
PORTLIBS ?= $(PS3DEV)/portlibs/ppu
CC := $(PS3DEV)/ppu/bin/ppu-gcc
all:
	$(CC) -O2 -I$(PORTLIBS)/include -I$(PORTLIBS)/include/SDL2 main.c -o $(TARGET).elf -L$(PORTLIBS)/lib -lSDL2 -lm
clean:
	rm -f $(TARGET).elf
.PHONY: all clean
