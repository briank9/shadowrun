// STATUS: 46.7% case 0x10/0 correct; original keeps a separate (eax-form) Find/Activate copy in case 8, ours merges it into the 0x10 block
struct __declspec(align(16)) Sphere {
    float x, y, z, r;
    Sphere() {}
    Sphere(const Sphere& o) : x(o.x), y(o.y), z(o.z), r(o.r) {}
};
struct __declspec(align(16)) OBB {
    float d[11];
};
struct Volume {
    float x, y, z, r;
    void GetOBB(OBB* out) const;
};
struct Frustum;
bool __stdcall Sphere_Test(const Sphere* s, Frustum* f);
bool __stdcall OBB_Test(const OBB* o, Frustum* f);
struct Target {
    void InitOnce(void* a);
};
struct Cull {
    int pad;
    int* a;
    int* b;
};
struct Trigger {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual Target* Find(void* a, void* b, int c);
    virtual void Activate(void* a, Target* t, int c);
    char pad_04[0x3c];
    Volume vol;
    char pad_50[0x34];
    unsigned flags;
};

bool __stdcall Shape_Test(const Sphere* s, Frustum* f);
bool __stdcall Shape_Test(const OBB* o, Frustum* f);
template<class S> __forceinline bool Check(Cull* c, const S& s, Frustum* f)
{
    if (c == 0) return true;
    if (*c->a != 0 && Shape_Test(&s, f)) return true;
    if (*c->b != 0 && Shape_Test(&s, f)) return true;
    return false;
}
static __forceinline bool DoActivate(Trigger* t, void* a, void* b)
{
    Target* r = t->Find(a, b, 1);
    if (r == 0) return false;
    r->InitOnce(a);
    t->Activate(a, r, 0);
    return true;
}

// FUNCTION: 008efe30
bool __stdcall Trigger_CheckAndActivate(Trigger* t, void* a, void* b, Cull* c, Frustum* f)
{
    switch (t->flags & 0x18) {
    case 0: {
        Sphere s(*(const Sphere*)&t->vol);
        if (!Check(c, s, f)) return false;
    }
    case 0x10:
        return DoActivate(t, a, b);
    case 8: {
        OBB o;
        t->vol.GetOBB(&o);
        if (Check(c, o, f)) return DoActivate(t, a, b);
        break;
    }
    }
    return false;
}
