// STATUS: MATCH
// FUNCTION: 00427700
void __stdcall Mem_AllocWithTlsHeap(int p, int c);

void __stdcall Mem_AllocWithFloatConst(int p)
{
    Mem_AllocWithTlsHeap(p, 0x24180000);
}
