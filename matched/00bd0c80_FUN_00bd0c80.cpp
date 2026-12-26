// FUNCTION: 0x00bd0c80
// STATUS: MATCH (100.0%)
// DOES: [Rendering] Copies a part of a texture level into a level of another texture with the Direct3D helper library.
// NAME: D3D_CopyTextureLevelRect
struct IUnk {
    virtual void v0();
    virtual void v1();
    virtual void __stdcall Release();
};
struct IObj {
    void* vtbl;
};
typedef void (__stdcall *GetFn)(IObj*, int, IUnk**);
typedef void (__stdcall *RelFn)(IUnk*);
extern void __stdcall DoCall(IUnk* a, int z0, void* p1, IUnk* b, int z1, void* p2, int neg1, int z2);

void FUN_00bd0c80(IObj* a, int idA, void* p1, IObj* b, int idB, void* p2) {
    IUnk* ua;
    IUnk* ub;
    ((GetFn)((void**)a->vtbl)[0x48 / 4])(a, idA, &ua);
    ((GetFn)((void**)b->vtbl)[0x48 / 4])(b, idB, &ub);
    DoCall(ua, 0, p1, ub, 0, p2, -1, 0);
    ((RelFn)((void**)*(void**)ua)[2])(ua);
    ((RelFn)((void**)*(void**)ub)[2])(ub);
}
