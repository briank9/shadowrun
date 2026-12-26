// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Memory] Gets the first argument bytes from the sound memory pool the second argument and returns the new memory; used by Audio_CreateManager and 76 more functions.
void* __cdecl AkMalloc(long poolId, unsigned long size);
// FUNCTION: 009c7590
void* __cdecl Wrap_AkMalloc_009c7590(unsigned long size, long poolId) { return AkMalloc(poolId, size); }
