// STATUS: MATCH
// DOES: [Animation] Forgets the present and the wanted state and puts all animations back to their start.
// NAME: Anim::AnimStateEngine::Reset
struct VObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(int);
};
struct Ctl : VObj { bool IsActive(); };
struct ItemA { char pad[0x24]; VObj* obj; };
struct ItemB { char pad[0x38]; VObj* obj; };
template<class T> struct PArr { T** data; int count; };

struct AnimStateEngine {
    void* vtbl;
    char pad_4[0x28];
    PArr<ItemA> a;   // 2c
    PArr<ItemB> b;   // 34
    PArr<ItemB> c;   // 3c
    PArr<ItemB> d;   // 44
    char pad_4c[8];
    int i54;
    int i58;
    int f5c;
    Ctl* ctl;       // 60
    VObj* obj64;    // 64
    void vf04();
};

// FUNCTION: 004b0690
void AnimStateEngine::vf04()
{
    i54 = -1;
    f5c = 0;
    i58 = -1;
    if (obj64) {
        obj64->v74(0);
        obj64 = 0;
    }
    if (Ctl* p = ctl) {
        if (p->IsActive())
            p->v40();
        ctl = 0;
    }
    int i;
    for (i = 0; i < a.count; i++) {
        VObj* o = a.data[i]->obj;
        if (o) o->v50();
    }
    for (i = 0; i < b.count; i++) {
        VObj* o = b.data[i]->obj;
        if (o) o->v50();
    }
    for (i = 0; i < c.count; i++) {
        VObj* o = c.data[i]->obj;
        if (o) o->v50();
    }
    for (i = 0; i < d.count; i++) {
        VObj* o = d.data[i]->obj;
        if (o) o->v50();
    }
}
