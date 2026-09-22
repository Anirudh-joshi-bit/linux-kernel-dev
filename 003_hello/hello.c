#include <linux/module.h>
#include <linux/init.h>

int hello_init (void){

  printk ("hello kernel\n");
  return 0;

}

void hello_exit (void){
  printk ("goodbye kernel\n");
}

module_init (hello_init);
module_exit (hello_exit);

MODULE_LICENSE ("GPL");
MODULE_AUTHOR ("ANIRUDDHA JOSHI");
