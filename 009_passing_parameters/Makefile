# from this point onward, use modprobe


obj-m += pp.o

make:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) modules

clean:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) clean

install:
	sudo cp pp.ko /lib/modules/$(shell uname -r)/extra

ins:
	sudo depmod -a # dont need this 
	sudo modprobe pp

rm:
	sudo modprobe -r pp
