// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Magic] Frees a living resurrected character from the caster.
// NAME: sr::Resurrection::ReleaseIfAlive
struct Param {
    bool __thiscall check(int flag);
};
struct Mgr {
    void __thiscall add(int a, int b, int c);
};
extern "C" Mgr* g_mgr;
struct Sub {
    int __thiscall get();
};
struct Obj {
    virtual int v0();
    char pad4[0x34];
    Sub sub38;
    void __thiscall fn(Param* p, int flag);
};
// FUNCTION: 00866040
void __thiscall Obj::fn(Param* p, int flag) {
    if (p && p->check(flag)) {
        typedef int (__thiscall* VirtFn)(Obj*, Param*);
        int a = sub38.get();
        Mgr* m = g_mgr;
        m->add(a, (*(VirtFn**)(this))[0x50 / 4](this, p), 0);
    }
}
