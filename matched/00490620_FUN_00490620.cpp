// STATUS: MATCH
// NAME: Mem_AllocPages
// DOES: [Memory] Gets memory pages from Windows.
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* addr, unsigned size, unsigned type, unsigned prot);

// FUNCTION: 00490620
void* Mem_CommitPages(unsigned size)
{
    return VirtualAlloc(0, size, 0x3000, 4);
}
