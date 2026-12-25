// STATUS: MATCH
// NAME: XuiMem_Alloc
// DOES: [Memory] Gets memory for the menu library from the heap.
// FUNCTION: 00427700
void __stdcall Mem_AllocWithTlsHeap(int p, int c);

void __stdcall Mem_AllocWithFloatConst(int p)
{
    Mem_AllocWithTlsHeap(p, 0x24180000);
}
