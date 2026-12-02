ifeq ($(ARCH), arm)
	KDIR ?= ~/rpi_linux
else ifeq ($(ARCH), arm64)
	KDIR ?= ~/rpi_64_linux
else 
	KDIR ?= ~/debug_kernel
endif



obj-m += hello.o
EXTRA_CFLAGS += -DDEBUG

all:
	make  -C $(KDIR) M=$(PWD) modules
clean:
	make -C $(KDIR) M=$(PWD) clean
ins:
	sudo insmod hello.ko
rm:
	sudo rmmod hello
