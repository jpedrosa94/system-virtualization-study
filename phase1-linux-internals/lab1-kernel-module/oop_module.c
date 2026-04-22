#include <linux/module.h>
#include <linux/kernel.h>
MODULE_LICENSE("GPL");
MODULE_AUTHOR("Julio Pedrosa");

static int __init my_init(void) {
    printk(KERN_INFO "hello from init\n");
    return 0;
}

static void __exit my_exit(void) {
    printk(KERN_INFO "goodbye from exit\n");
}


module_init(my_init);
module_exit(my_exit);