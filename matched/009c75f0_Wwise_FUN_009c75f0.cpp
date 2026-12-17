// STATUS: MATCH
// FUNCTION: 009c75f0
int __cdecl MemoryMgr_Free(long tag, void* p);
void __cdecl WwC(void* p, int tag) { MemoryMgr_Free(tag, (char*)p - 4); }
