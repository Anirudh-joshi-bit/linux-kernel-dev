#include "linux/init.h"
#include "linux/module.h"


// symbol exported by the producer
extern void my_log (char *msg);
extern int exported_variable;



static int __init ms_user_init (void){
  my_log ("hii from user\n");
  return 0;
}

static void __exit ms_user_exit (void){
  my_log ("good bye from user\n");
}


MODULE_LICENSE ("GPL");
module_init (ms_user_init);
module_exit (ms_user_exit);
