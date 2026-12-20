// STATUS: 98.4%
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2
// FUNCTION: 00767640
extern void* g_1957a30;

struct Name_76b {
    bool __thiscall Match(void* other);
};

struct Target_76b {
    void** vtbl;
    int f04;
    Name_76b* name08;
    char pad0c[0x11c];
    int id128;
    char pad12c[0x108];
    int f234;
    unsigned char b238;
};

struct BaseGameType_76b {
    bool __thiscall vf1A(Target_76b* t);
};

struct srGameTypeCTF_76b : BaseGameType_76b {
    void** vtbl;
    char pad04[0x296];
    unsigned char b29a;
    char pad29b[0x25];
    int f2c0;
    int f2c4;

    int __thiscall Wrap_0075b080(int* pId);
    double __thiscall GetDelta_0051da50();
    bool __thiscall vf1A(Target_76b* t);
};

typedef bool (__thiscall *FnBool)(void*);

bool __thiscall srGameTypeCTF_76b::vf1A(Target_76b* t) {
    if (t != 0) {
        if (((FnBool)(*(void***)t)[0xf8/4])(t)) {
            return false;
        }
        if (t->b238 != 0) {
            return true;
        }
        if (t->name08->Match(g_1957a30) && b29a != 0 && Wrap_0075b080(&t->id128) != 0) {
            return true;
        }
        if (f2c0 > 0 && ((FnBool)(*(void***)this)[0x1a8/4])(this) && f2c4 == t->id128 && GetDelta_0051da50() > 5.0 && t->f234 == 0) {
            return true;
        }
    }
    return BaseGameType_76b::vf1A(t);
}
