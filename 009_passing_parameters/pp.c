#include "linux/init.h"
#include "linux/module.h"


static int debug_level;
module_param (debug_level, int, 0660);
MODULE_PARM_DESC (debug_level, "Debug level [0-2]; 0=>no debug message, 2 =>high verbosity");


static int __init pp_init (void){
  printk (KERN_INFO "debug_level is %d", debug_level);
  return 0;
}
static void __exit pp_exit (void){
  printk (KERN_INFO "good bye kernel");
  return;
};

MODULE_LICENSE ("GPL");
module_init (pp_init);
module_exit (pp_exit);
