obj-m += pr_fmt.o

all:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) modules

install:
	make -C /lib/modules/$(shell uname -r)/build M=$(CURDIR) modules_install


clean:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) clean

ins:
	sudo insmod pr_fmt.ko

rm:
	sudo rmmod pr_fmt 
