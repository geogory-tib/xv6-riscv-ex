#include "types.h"
#include "param.h"
#include "memlayout.h"
#include "spinlock.h"
#include "riscv.h"
#include "defs.h"

struct run {
  struct run *next;
};

extern struct {
  struct spinlock lock;
  struct run *freelist;
} kmem;

uint64 sys_getmem(void){
  uint64 free_pages = 0;
  struct run *r;
  acquire(&kmem.lock);
  r = kmem.freelist;
  while(r){
    free_pages++;
    r = r->next;
  }
  release(&kmem.lock);
  return (free_pages * PGSIZE);
}
