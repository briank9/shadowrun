// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a0ad0
// STATUS: MATCH
// DOES: [Audio] Gets room for a message of the given size in the buffer of the monitor, when the monitor is switched on.
// NAME: Wwise::MonitorData_ctor_009a0ad0

struct Sub {
    void* Lookup(int id);
};

struct Mgr {
    unsigned char pad0[0x20];
    int enabled;
    unsigned char pad24[0x40];
    Sub sub;
};

extern Mgr* g_mgr;

struct Obj {
    void* ptr;
    int id;
    Obj(int a);
};

Obj::Obj(int a) : ptr(0), id(a) {
    Mgr* m = g_mgr;
    if (m->enabled) {
        ptr = m->sub.Lookup(id);
    }
}
