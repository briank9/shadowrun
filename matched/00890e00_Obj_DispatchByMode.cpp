// STATUS: MATCH
// DOES: [Weapons] Places the models of a weapon for this frame: in the hands, on the body or hidden.
// NAME: sr::Weapon::UpdatePlacement
struct __declspec(align(16)) Mat { float m[12]; };
struct Lookup { void* Mul(); };
struct Slot { Lookup* Resolve(Mat* out); };
struct Arg { char pad[0x4e4]; Slot slot; };
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void SetTransform(void* m);
    char pad_4[0x24];
    unsigned flags;          // 0x28
    char pad_2c[0x88 - 0x2c];
    char dirty;              // 0x88
    char pad_89[0x404 - 0x89];
    int mode;                // 0x404
    void SendStateChangeMessage();
    void ComputeAimTransform(Arg* a, int b, int c);
    void TransformAndTestCandidate(Arg* a);
    void ComputeBlendedTransform(Arg* a);
    void DispatchByMode(Arg* a, int b, int c);
};
// FUNCTION: 00890e00
void Obj::DispatchByMode(Arg* a, int b, int c) {
    SendStateChangeMessage();
    int m = mode;
    if (m == 4) {
        ComputeAimTransform(a, b, c);
    } else if (m == 3) {
        Mat t;
        SetTransform(a->slot.Resolve(&t)->Mul());
    } else {
        TransformAndTestCandidate(a);
        ComputeBlendedTransform(a);
    }
    flags |= 0x84;
    dirty = 0;
}
