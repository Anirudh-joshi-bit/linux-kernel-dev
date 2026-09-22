#include <linux/module.h>
#include <linux/init.h>

static struct a{
  int val;
  char c;
};

static struct a *function (void) {
  return ERR_PTR(-ENOMEM);
}



static int __init i_hello_init (void) {
  
  printk (KERN_INFO "hii there kernel\n");

  struct a* stat = function ();
  if (IS_ERR(stat)){
    printk ("got an error\n");
    return PTR_ERR(stat);
  }
  return 0;
}

static void __exit i_hello_exit (void){

  printk (KERN_WARNING "good bye kernel\n");
}


MODULE_LICENSE ("GPL");
MODULE_AUTHOR ("ANIRUDDHA JOSHI");
MODULE_DESCRIPTION ("this is the improved version of hello.ko");

module_init (i_hello_init);
module_exit (i_hello_exit);
