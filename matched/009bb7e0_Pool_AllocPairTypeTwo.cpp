// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
void __cdecl PoolAlloc(int type, void* obj);
struct S {
    int Pool_AllocPairTypeTwo(int unused);
};
// FUNCTION: 009bb7e0
int S::Pool_AllocPairTypeTwo(int) { PoolAlloc(2, this); return 1; }
