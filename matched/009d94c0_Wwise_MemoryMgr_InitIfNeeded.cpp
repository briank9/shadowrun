// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d94c0
// STATUS: MATCH
// DOES: [Audio] Starts the memory manager of the sound engine with the largest number of pools, unless it runs already.

bool __cdecl IsInitialized();
int __cdecl InitImpl(int v);

int __cdecl Wwise_MemoryMgr_InitIfNeeded(int* p) {
    if (IsInitialized()) return 2;
    if (!p) return 2;
    return InitImpl(*p);
}
