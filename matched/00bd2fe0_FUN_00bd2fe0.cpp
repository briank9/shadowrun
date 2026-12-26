// STATUS: MATCH
// FUNCTION: 0x00bd2fe0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Rendering] Loads a picture file and copies it into the level of a cube texture that has the same size.
// NAME: CubeTexture_ReplaceLevelFromFile

extern char g_0127967c[];
struct Guid8 {
    unsigned int lo;
    unsigned int hi;
    char pad_end[0x14];
};

struct Info44 {
    char pad[0x18];
    unsigned int lo;
    unsigned int hi;
};

struct ChildObj {
    virtual void __stdcall vf00();
    virtual void __stdcall vf04();
    virtual void __stdcall release();
    virtual void __stdcall vf0c();
    virtual void __stdcall vf10();
    virtual void __stdcall vf14();
    virtual void __stdcall vf18();
    virtual void __stdcall vf1c();
    virtual void __stdcall vf20();
    virtual void __stdcall vf24();
    virtual void __stdcall vf28();
    virtual void __stdcall vf2c();
    virtual void __stdcall getInfo(Info44* out);
};

struct ParentObj {
    virtual void __stdcall vf00();
    virtual void __stdcall vf04();
    virtual void __stdcall vf08();
    virtual void __stdcall vf0c();
    virtual void __stdcall vf10();
    virtual void __stdcall vf14();
    virtual void __stdcall vf18();
    virtual void __stdcall vf1c();
    virtual void __stdcall vf20();
    virtual void __stdcall vf24();
    virtual void __stdcall vf28();
    virtual void __stdcall vf2c();
    virtual void __stdcall vf30();
    virtual int __stdcall getCount();
    virtual void __stdcall vf38();
    virtual void __stdcall vf3c();
    virtual void __stdcall vf40();
    virtual void __stdcall vf44();
    virtual void __stdcall getChild(int zero, int idx, ChildObj** out);
};

extern "C" void* __cdecl helper_00bd2a40(void* ctx, Guid8* out);
extern "C" void __cdecl helper_00bd0f40(ParentObj* p, int idx, void* found, int zero);

extern "C" void __cdecl FUN_00bd2fe0(ParentObj* p, void* ctx) {
    Guid8 target;
    void* found = helper_00bd2a40(ctx, &target);
    int n = p->getCount();
    for (int i = 0; i < n; ++i) {
        ChildObj* child;
        p->getChild(0, i, &child);
        Info44 info;
        child->getInfo(&info);
        child->release();
        if (info.lo == target.lo && info.hi == target.hi) {
            helper_00bd0f40(p, i, found, 0);
            break;
        }
    }
    typedef void (__thiscall *FreeFn)(void*, void*);
    void* mgr = *(void**)g_0127967c;
    ((FreeFn)(*(void***)mgr)[0xe4/4])(mgr, found);
}
