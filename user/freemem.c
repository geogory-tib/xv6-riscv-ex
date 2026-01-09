#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(void){
  long bytes_remaing = getmem();
  printf("%ld:B %ld:KB %ld:MB free \n",bytes_remaing,(bytes_remaing / 1024),(bytes_remaing /1048576));
  exit(0);
}
