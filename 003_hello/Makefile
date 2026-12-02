obj-m += hello.o

all :
	#make -C /lib/modules/$(shell uname -r)/build M=$(PWD) modules
	make -C ~/debug_kernel M=$(PWD) modules

clean :
	#make -C /lib/modules/$(shell uname -r)/build M=$(PWD) clean
	make -C ~/debug_kernel M=$(PWD) clean
