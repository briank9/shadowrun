// STATUS: 62.2% handle-table copy: orig reloads handle between the two local stores and uses explicit branches, not 64-bit compare join
struct HEnt { unsigned first; unsigned second; };
extern HEnt g_HandleTab[];                 // 0x011e8cf0
extern int g_flag_1942c1c;
struct Obj {
    char pad_0[0xe78];
    unsigned handle;                       // +0xe78
    void ClearFlagsAndNotify(unsigned f);  // 0x5481c0
    void Fn();
};

// FUNCTION: 007add60
void Obj::Fn() {
    int fl = g_flag_1942c1c;
    volatile HEnt e;
    unsigned idx = handle & 0xffff;
    HEnt* p = &g_HandleTab[idx];
    e.first = p->first;
    unsigned hh = handle;
    e.second = p->second;
    unsigned __int64 a = e.second;
    unsigned __int64 b = hh;
    Obj* o = 0;
    if (a == b) o = (Obj*)(unsigned)e.second;
    if (o != 0) {
        if (fl != 0) {
            o->ClearFlagsAndNotify(0x400);
            handle = 0;
        }
    }
}
