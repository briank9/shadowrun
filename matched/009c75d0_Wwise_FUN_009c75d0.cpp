// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Memory] Gets the first argument bytes from the sound memory pool the second argument and returns the new memory.
// NAME: Wwise_Mem_Get_009c75d0
void* __cdecl Malloc_9d9090(long size, unsigned long heap);
// FUNCTION: 009c75d0
void* Wwise_9c75d0(unsigned long p1, long p2) { return Malloc_9d9090(p2, p1); }
