// STATUS: MATCH
// NAME: Elemental::Light::ClearFlags
// DOES: [Lights] Clears marks of a light and tells the light manager; not for the mark 0x2000000.
typedef void (__thiscall *VFn1)(void*, int);
extern void* g_notifier_012799ac;

struct Obj {
    char pad_0[0x84];
    unsigned flags_84;
    void ClearFlagsAndNotify(unsigned f);
};

// FUNCTION: 005481c0
void Obj::ClearFlagsAndNotify(unsigned f) {
    flags_84 &= ~f;
    if (f == 0x2000000) {
        return;
    }
    ((VFn1)(*(void***)g_notifier_012799ac)[0x28 / 4])(g_notifier_012799ac, (int)this);
}
