// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Creates a second stream for the same file inside a menu package, with its own read position.
// NAME: XuiPackageStream_Clone
extern void* __stdcall Allocate(unsigned);
struct Src { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
  virtual int __stdcall Create(void** out); };
struct Desc { int f0; Src* src; int f8; int fc; };
struct Object2 {
    virtual void __stdcall v0();
    virtual void __stdcall Release();
    Object2();
};
struct Obj3 : Object2 { void* inner; int f8; int fc; int f10; char pad[0xc]; Obj3(); void* operator new(unsigned n) { return Allocate(n); } };
// FUNCTION: 00b9ff72
int __stdcall CreateChecked2(Desc* first, Obj3** out) {
    Obj3* p = new Obj3;
    if (p == 0) return 0x8007000e;
    int r = first->src->Create(&p->inner);
    if (r < 0) {
        p->Release();
        return r;
    }
    p->fc = first->fc;
    p->f10 = first->fc;
    p->f8 = first->f8;
    *out = p;
    return 0;
}
