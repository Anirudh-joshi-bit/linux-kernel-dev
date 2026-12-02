#include <linux/module.h>
#include <linux/init.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Aniruddha Joshi");
MODULE_DESCRIPTION("Hello Kernel Module");

static int __init hello_init(void) {

    printk(KERN_EMERG "Hello, Kernel!\n %d\n", console_loglevel);
    return 0;
}

static void __exit hello_exit(void) {
    printk(KERN_ALERT "Goodbye, Kernel!\n");
}

module_init(hello_init);
module_exit(hello_exit);
