// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0098f190
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    int pad[0x2b];
    Obj();
    void* operator new(unsigned int size, long pool);
};

extern Obj* g_obj;
extern long g_pool;

Obj* Global_GetOrCreateObj() {
    if (!g_obj) {
        g_obj = new (g_pool) Obj();
    }
    return g_obj;
}
