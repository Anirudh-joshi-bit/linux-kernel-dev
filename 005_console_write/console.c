#include <linux/module.h>
#include <linux/init.h>

static int __init console_init (void){

  
  printk (KERN_EMERG "this is supposed to go to console    and btw hello world\n");

  return 0;

}

static void __exit console_exit (void){

  printk (KERN_EMERG "good bye world\n");

  return; 
}

MODULE_LICENSE ("GPL");

module_init (console_init);
module_exit (console_exit);
