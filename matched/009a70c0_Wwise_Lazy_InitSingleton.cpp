// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a70c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the global object at 0x195af1c, if it does not exist yet, and returns it.
// NAME: Wwise::Index_GetOrCreate

struct Obj {
    int pad[0xca];
    Obj();
    void* operator new(unsigned int size, long pool);
};

extern Obj* g_obj;
extern long g_pool;

Obj* Lazy_InitSingleton() {
    if (!g_obj) {
        g_obj = new (g_pool) Obj();
    }
    return g_obj;
}
