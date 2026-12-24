// STATUS: MATCH
// DOES: [Animation] An animation of the object has ended: decides what comes next.
// NAME: sr::Object::OnAnimationFinished
struct Arg {
    char pad_0[0x8d];
    char b8d;
    char pad_8e[0xa4 - 0x8e];
    float fa4;
};

struct Sub60 {
    char pad_0[0x14];
    int f14;
    char pad_18;
    char b19;
};

struct Obj {
    char pad_0[0x60];
    Sub60* sub60;
    int Check();            // 0x4af700
};

struct HandleRef {
    char* Resolve();        // 0x4ce200
};

struct Mat3x4 {
    void CopyFromBlock(void* src);  // 0x514b80
};

namespace sr {
struct VTV {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(int a, int b);
    virtual void v38(); virtual void v39(); virtual void v3a();
    virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e();
    virtual void vf63(Arg* a);
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual Obj* v69();

    char pad_4[0x5c];
    HandleRef h60;          // +0x60
    char pad_64[0x14];
    int f78;                // +0x78
    char pad_7c[0x190 - 0x7c];
    Mat3x4 m190;            // +0x190
    char pad_194[0x280 - 0x194];
    int f280;               // +0x280
    char pad_284[0x337 - 0x284];
    char b337;

    float ReadFloat();      // 0x8dc580
};

// FUNCTION: 008e37e0
void VTV::vf63(Arg* a) {
    if (a->b8d && ReadFloat() <= a->fa4)
        return;
    b337 = 0;
    Obj* o = v69();
    if (o && o->Check() == 0) {
        Sub60* s = o->sub60;
        s->f14 = 0;
        s->b19 = 0;
    }
    m190.CopyFromBlock(h60.Resolve() + 0x90);
    if (f78 == 4)
        v37(f280, 1);
}
}
