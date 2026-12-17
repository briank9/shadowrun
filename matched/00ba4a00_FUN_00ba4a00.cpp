// STATUS: 41.2% first param test loads through a register in the original (mov ecx,[p]); ours compares memory
// FLAGS: /O1 /Gy
long __stdcall Qcall(void* a);
// FUNCTION: 00ba4a00
long __stdcall Pair_Call(void* p, void* q)
{
    if (*(void* volatile*)&p == 0) return (long)0x80070057;
    if (q == 0) return (long)0x80070057;
    return Qcall(q);
}
