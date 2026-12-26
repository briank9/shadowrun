// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Destructor of an entry of the texture cache: frees its name or colours and lets go of the texture.
// NAME: XuiTextureCacheEntry_dtor
struct Ref;
struct RefVT {
    void* s0;
    void* s1;
    void (__stdcall* Release)(Ref*);
};
struct Ref {
    RefVT* vt;
};
void __stdcall SafeFree_Object(void* p);

struct Obj {
    void* f_0;
    int pad_4[9];
    Ref* f_28;
    int pad_2c[2];
    void* f_34;
    void ReleaseTwoMembers();
};

// FUNCTION: 00bab51d
void Obj::ReleaseTwoMembers() {
    SafeFree_Object(f_0);
    if (f_28 != 0)
        f_28->vt->Release(f_28);
    SafeFree_Object(f_34);
}
