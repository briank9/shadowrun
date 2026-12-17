// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
void* __cdecl AkMalloc(long poolId, unsigned long size);
// FUNCTION: 009c7590
void* __cdecl Wrap_AkMalloc_009c7590(unsigned long size, long poolId) { return AkMalloc(poolId, size); }
