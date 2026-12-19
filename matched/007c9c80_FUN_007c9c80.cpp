// FUNCTION: 0x007c9c80
// NAME: FUN_007c9c80
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
typedef unsigned char u8;
struct Mgr {
    void** vtbl;
    void call130(int x) { ((void (__thiscall*)(Mgr*, int))vtbl[0x130 / 4])(this, x); }
};
struct Obj {
    u8 pad[0x2ac];
    int count;
};
static Mgr*& g_mgr = *(Mgr**)0x0127967c;
typedef bool (__cdecl *CheckFn)();
typedef void (__thiscall *SetFn)(Obj*, int);

bool __cdecl FUN_007c9c80(Obj* obj) {
    if (((CheckFn)0x00727840)()) {
        if (obj->count > 0) {
            g_mgr->call130(3);
            ((SetFn)0x00557120)(obj, obj->count > 8 ? 2 : 1);
        }
    }
    return false;
}
