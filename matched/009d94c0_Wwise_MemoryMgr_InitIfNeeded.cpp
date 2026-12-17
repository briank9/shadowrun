// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d94c0
// STATUS: MATCH

bool __cdecl IsInitialized();
int __cdecl InitImpl(int v);

int __cdecl Wwise_MemoryMgr_InitIfNeeded(int* p) {
    if (IsInitialized()) return 2;
    if (!p) return 2;
    return InitImpl(*p);
}
