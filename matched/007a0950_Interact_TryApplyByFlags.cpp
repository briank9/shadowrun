// STATUS: MATCH
// DOES: [Map] Draws one object of a map sector when its box or ball is in view; some objects are always drawn.
// NAME: sr::srSector::DrawObjectInView
struct __declspec(align(16)) Sphere {
    float x, y, z, r;
    Sphere() {}
    Sphere(const Sphere& o) { x = o.x; y = o.y; z = o.z; r = o.r; }
};

struct __declspec(align(16)) OBB {
    int d[11];
};

struct Shape {
    void GetOBB(OBB* out);                         // 0x79fe60
};

struct Frustum {
    bool TestSphere(const Sphere* s, int mask);    // 0x4fe1f0
    bool TestOBB(const OBB* b, int mask);          // 0x5008d0
};

struct Target {
    char pad_0[0x21c];
    int shapeId;
};

struct Interaction {
    void SetFromSphere(Shape* s);                  // 0x553ee0
    void SetFromOBB(Shape* s);                     // 0x553eb0
    void Init(Target* t);                          // 0x554150
};

struct Interactor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual Shape* GetShape(int id);               // 0x64
    virtual void v1a(); virtual void v1b();
    virtual Interaction* Create(Target* t, int a, int b);   // 0x70
    virtual void Apply(Target* t, Interaction* i, int c);   // 0x74
    char pad_4[0x80];
    unsigned flags;                                // 0x84
};

// FUNCTION: 007a0950
bool __stdcall Interact_TryApplyByFlags(Interactor* o, Target* t, int a, Frustum* f, int mask)
{
    switch (o->flags & 0x18) {
    case 0x10: {
        Interaction* i = o->Create(t, a, 1);
        if (!i) break;
        i->Init(t);
        o->Apply(t, i, 0);
        return true;
    }
    case 8: {
        int id = t->shapeId;
        Shape* s = o->GetShape(id);
        OBB b;
        s->GetOBB(&b);
        if (!f->TestOBB(&b, mask)) break;
        Interaction* i = o->Create(t, a, 1);
        if (!i) break;
        i->SetFromOBB(s);
        i->Init(t);
        o->Apply(t, i, 0);
        return true;
    }
    case 0: {
        int id = t->shapeId;
        Shape* s = o->GetShape(id);
        Sphere sp(*(Sphere*)s);
        if (f->TestSphere(&sp, mask)) {
            Interaction* i = o->Create(t, a, 1);
            if (i) {
                i->SetFromSphere(s);
                i->Init(t);
                o->Apply(t, i, 0);
                return true;
            }
        }
        break;
    }
    }
    return false;
}
