#include "kheap.h"
#include "heap.h"
#include "config.h"

struct heap kernel_heap;
struct heap_table kernel_heap_table;

void kheap_init()
{
	int total_table_entries = PRACTICEOS_HEAP_SIZE_BYTES / PRACTICEOS_HEAP_BLOCK_SIZE;
	kernel_heap_table.ENTRIES = (void)
}