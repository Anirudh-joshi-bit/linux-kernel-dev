obj-m += ms_prod.o
obj-m += ms_user.o

all:
	make -C ~/debug_kernel M=$(PWD) modules
clean:
	make -C ~/debug_kernel M=$(PWD) clean
install:
	sudo cp ms_user.ko ms_prod.ko /lib/modules/$(shell uname -r)/extra/
	sudo depmod -a
