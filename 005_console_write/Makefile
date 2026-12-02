obj-m += console.o

all:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) modules

clean:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) modules

ins:
	sudo insmod console.ko

rm:
	sudo rmmod console
