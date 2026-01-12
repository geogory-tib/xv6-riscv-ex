/* /\* */
/*   I wanted to write a DTB parser but I am very new to this scope of progamming */
/*   so for now I am just going to go to the offests in the DTB and grab the size portion from the dtb at */
/*   0x200 + 0x00D Until I get more familar with debugging operating systems I don't want to have to debug */
/*   a parser */
/*  *\/ */



/* #include "types.h" */
/* #include "memlayout.h" */
/* uint32 beswap32(uint32 val) { */
/*     return ((val & 0xFF000000) >> 24) | */
/*            ((val & 0x00FF0000) >> 8)  | */
/*            ((val & 0x0000FF00) << 8)  | */
/*            ((val & 0x000000FF) << 24); */
/* } */
/* uint64 beswap64(uint64 val){ */
/*   return(((val & 0xFF00000000000000) >> 56) | */
/* 		  ((val & 0x00FF000000000000) >> 48) | */
/* 		  ((val & 0x0000FF0000000000) >> 40) | */
/* 		  ((val & 0x000000FF00000000) >> 32) | */
/* 		  ((val & 0x00000000000000FF) << 56) | */
/* 		  ((val & 0x000000000000FF00) << 48) | */
/* 		  ((val & 0x0000000000FF0000) << 40) | */
/* 		 ((val & 0x00000000FF000000) << 32));  */
/* } */
/* extern void panic(char*) __attribute__((noreturn)); */
/* uint32 get_phys_mem(uint64 dtb_addr){ */
/*   uint64 base = KERNBASE; */
/*   volatile uint32  total_mem_size = 0; */
/*   volatile uint64 mem_startoffset = (dtb_addr + (0x225L )); */
/*   volatile uint64 mem_start = *((uint64*)mem_startoffset); */
/*   mem_start = beswap64(mem_start); */
/*   if(mem_start != base){ */
/*     panic("bad dtb"); */
/*   }else{ */
/*     uint64 mem_size_start = mem_start + sizeof(uint64); */
/*     total_mem_size = *((uint32 *)mem_size_start); */
/*     total_mem_size = beswap32(total_mem_size); */
/*   } */
/*   return total_mem_size; */
/* } */
