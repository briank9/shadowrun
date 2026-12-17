// STATUS: MATCH
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* addr, unsigned size, unsigned type, unsigned prot);

// FUNCTION: 00490620
void* Mem_CommitPages(unsigned size)
{
    return VirtualAlloc(0, size, 0x3000, 4);
}
