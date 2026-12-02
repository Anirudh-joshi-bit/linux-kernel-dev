#include <linux/module.h>
#include <linux/init.h>


#define pr_fmt(fmt) "%s : %s : %d" fmt , __FILE__, __func__, __LINE__

static int __init pr_fmt_init (void){
  printk ("this is supposed to go to console    and btw hello world\n");
  printk (KERN_INFO pr_fmt("this is an error message\n"));
  return 0;
}

static void __exit pr_fmt_exit (void){
  printk (KERN_EMERG "good bye world\n");
  return; 
}

MODULE_LICENSE ("GPL");

module_init (pr_fmt_init);
module_exit (pr_fmt_exit);
