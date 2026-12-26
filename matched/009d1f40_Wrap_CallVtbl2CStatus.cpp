// STATUS: MATCH
// Wwise::Wrap_CallVtbl2CStatus
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Locks a part of the DirectSound buffer for writing; returns 2 when that fails.
// NAME: Wwise::SinkDirectSound_Lock

struct Params {
    int f0, f4, f8, fc, f10, f14, f18;
};

struct ComObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int __stdcall vf2c(int a0, int a4, int* a8, int* ac, int* a10, int* a14, int a18);
};

struct Wrap {
    int pad[8];
    ComObj* obj;

    int Call(Params* p);
};

// FUNCTION: 009d1f40
int Wrap::Call(Params* p) {
    int res = 1;
    if (obj->vf2c(p->f0, p->f4, &p->f8, &p->fc, &p->f10, &p->f14, p->f18) < 0) {
        res = 2;
    }
    return res;
}
