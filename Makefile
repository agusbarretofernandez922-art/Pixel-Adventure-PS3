TARGET := pixel_adventure
PS3DEV ?= /usr/local/ps3dev
PORTLIBS ?= $(PS3DEV)/portlibs/ppu
CC := $(PS3DEV)/ppu/bin/ppu-gcc
PS3LIB := $(PS3DEV)/ppu/powerpc64-ps3-elf/lib
LIBS := -lSDL2 -lrsx -lgcm_sys -lio -laudio -lsysutil -llv2 -lm
all:
	$(CC) -O2 -I$(PORTLIBS)/include -I$(PORTLIBS)/include/SDL2 main.c -o $(TARGET).elf -L$(PORTLIBS)/lib -L$(PS3LIB) -Wl,--start-group $(LIBS) -Wl,--end-group
clean:
	rm -f $(TARGET).elf
.PHONY: all clean
