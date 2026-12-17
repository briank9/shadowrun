// FLAGS: /O1 /Gy
// STATUS: MATCH
typedef void (__stdcall *VF0_ba17dd)(void* self);
struct Obj_ba17dd {
    char pad_0[0x14];
    void* f14;
};

// FUNCTION: 00ba17dd
int __stdcall F_ba17dd(Obj_ba17dd* o, void* p) {
    if (p) ((VF0_ba17dd)(*(void***)p)[0])(p);
    void* old = o->f14;
    if (old) ((VF0_ba17dd)(*(void***)old)[1])(old);
    o->f14 = p;
    return 0;
}
