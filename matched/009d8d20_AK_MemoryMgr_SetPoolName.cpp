// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d8d20
// STATUS: MATCH
// DOES: [Audio] Stores the name of a memory pool and tells the sound monitor.

struct Pool {
    unsigned char pad[0x48];
    const void* name;
    int pad4c;
};

extern Pool* g_pools;
void __cdecl NotifyPoolName(int id, const void* name);

int __cdecl SetPoolName(int id, const void* name) {
    g_pools[id].name = name;
    NotifyPoolName(id, name);
    return 1;
}
