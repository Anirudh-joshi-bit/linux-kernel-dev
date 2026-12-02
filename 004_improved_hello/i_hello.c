#include <linux/module.h>
#include <linux/init.h>

#define k "\001"


static struct a{
  int val;
  char c;
};

static struct a *function (void) {
  return ERR_PTR(-ENOMEM);
}



static int __init i_hello_init (void) {
  
  printk ( k "1 hii there kernel\n");
  pr_emerg ("this is an emergency message\n");
  pr_alert ("this is an alert message\n");

  printk (k "0 this is supposed to go to consol");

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
