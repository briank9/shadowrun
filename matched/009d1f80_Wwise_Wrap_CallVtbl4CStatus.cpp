// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets go of a locked part of the DirectSound buffer; returns 2 when that fails.
// NAME: Wwise::SinkDirectSound_Unlock
struct Param {
    int f0, f4;
    int f8, f0c, f10, f14;
};
struct SubVtbl {
    void* pad[19];
    int (__stdcall *fn)(void*, int, int, int, int);
};
struct Sub {
    SubVtbl* vtbl;
};
struct Obj {
    int pad[8];
    Sub* f20;
    int Call(Param* p);
};
// FUNCTION: 009d1f80
int Obj::Call(Param* p) {
    int res = 1;
    if (f20->vtbl->fn(f20, p->f8, p->f0c, p->f10, p->f14) < 0) {
        res = 2;
    }
    return res;
}
