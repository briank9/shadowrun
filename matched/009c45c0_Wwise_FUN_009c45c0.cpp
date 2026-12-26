// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out a pause action (codes 0x2010 to 0x2041): for one sound, for all, or for all but the exceptions; waiting actions are paused as well.
// NAME: Wwise::ActionPause_Execute_009c45c0
struct Obj; struct Lists { int Filter(int id, Obj* o, bool b); int FilterAll(Obj* o, void* l, bool b); };
extern Lists* g_lists;
struct Par { char pad[0x34]; Obj* obj; };
struct Act { char pad[0x10]; int m10; unsigned type; char pad18[0xc]; int m24[8]; bool m44; int F1(int a, Obj* o); int F2(int a, Obj* o); int F3(int a, Obj* o); int Exec(Par* p); };
// FUNCTION: 009c45c0
int Act::Exec(Par* p) {
    int r = 1; Obj* o = p->obj;
    switch (type) {
    case 0x2010: case 0x2011: r = F1(1, o); g_lists->Filter(m10, o, m44); break;
    case 0x2020: case 0x2021: F2(1, o); g_lists->Filter(m10, o, m44); break;
    case 0x2040: case 0x2041: F3(1, o); g_lists->FilterAll(o, m24, m44); break;
    }
    return r;
}
