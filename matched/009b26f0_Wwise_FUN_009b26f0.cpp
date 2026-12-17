// STATUS: 47.3% vcall form (call [edx+8] memory) and return-constant placement differ
struct Obj9b26f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    void Set(int x);
};
struct Sub264_9b26f0 {
    Obj9b26f0* Unload(int arg);
};
struct Sub9b26f0 {
    int Fn(Obj9b26f0* o);
};
struct Sys9b26f0 {
    char pad_0[0x264];
    Sub264_9b26f0 sub264;
};
struct Eng9b26f0 {
    char pad_0[0xac];
    Sub9b26f0 sub_ac;
    long Init(int arg);
};
extern Sys9b26f0* g_009b26f0_sys;
// FUNCTION: 009b26f0
long Eng9b26f0::Init(int arg) {
    Obj9b26f0* o = g_009b26f0_sys->sub264.Unload(arg);
    if (o == 0) return 0xf;
    int r = sub_ac.Fn(o);
    if (r == 1) {
        o->Set(0);
    }
    o->v2();
    return r;
}
