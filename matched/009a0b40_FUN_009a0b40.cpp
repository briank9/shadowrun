// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the list and the hash table of the registered game objects, with memory from the pool "Lists".
// NAME: Wwise::RegistryMgr_Init
extern int g_pool;
struct Sub1 { char pad[0x20]; int Init(int, int, int); };
struct Sub2 { int Init(int); };
struct S {
    int pad;
    Sub1 s1;
    Sub2 s2;
    int fn();
};
// FUNCTION: 009a0b40
int S::fn() {
    int r = s1.Init(8, -1, g_pool);
    if (r == 1) r = s2.Init(g_pool);
    return r;
}
