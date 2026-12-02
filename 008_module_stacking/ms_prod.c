#include "linux/init.h"
#include "linux/module.h"

void my_log (char *msg){
  printk (KERN_INFO "%s", msg);
}

int exported_variable = 10;

static int __init ms_prod_init (void){
  int var = 10;
  my_log ("hii from producer\n");
  printk (KERN_INFO "%pK", &var);
  return 0;
}

static void __exit ms_prod_exit (void){
  my_log ("good bye from producer\n");
  return;
}

EXPORT_SYMBOL (my_log);
EXPORT_SYMBOL (exported_variable);


MODULE_LICENSE ("GPL");
module_init (ms_prod_init);
module_exit (ms_prod_exit);

