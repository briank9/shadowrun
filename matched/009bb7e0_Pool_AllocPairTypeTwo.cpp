// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Pool_AllocAndStorePair (0099bd40) with 2 and the object and returns 1; virtual function 04 in the vtable 00f6466c.
void __cdecl PoolAlloc(int type, void* obj);
struct S {
    int Pool_AllocPairTypeTwo(int unused);
};
// FUNCTION: 009bb7e0
int S::Pool_AllocPairTypeTwo(int) { PoolAlloc(2, this); return 1; }
