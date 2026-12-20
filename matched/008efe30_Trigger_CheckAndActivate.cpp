// STATUS: 96.7% Both activation paths are present. Only the first path's virtual-call registers and push order differ.
// Called by srPortal::vf1D. Its portal pointer in ecx is unused, and the callee pops five stack arguments.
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
struct Frustum {
    int active;
    bool Test(const Sphere&, const float&) const;
    bool Test(const OBB&, const float&) const;
};
struct Target {
    void InitOnce(void* a);
};
struct Cull {
    int pad;
    Frustum* a;
    Frustum* b;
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

template<class S> __forceinline bool Check(Cull* c, const S& s, const float& offset)
{
    if (c == 0) return true;
    if (c->a->active != 0 && c->a->Test(s, offset)) return true;
    if (c->b->active != 0 && c->b->Test(s, offset)) return true;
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
bool __stdcall Trigger_CheckAndActivate(Trigger* t, void* a, void* b, Cull* c, const float& offset)
{
    switch (t->flags & 0x18) {
    case 0: {
        Sphere s(*(const Sphere*)&t->vol);
        if (!Check(c, s, offset)) return false;
    }
    // A visible sphere shares the unconditional activation path.
    case 0x10:
        // Keep the original data pointer load separate from the box path.
        return DoActivate(t, a, *(void* volatile*)&b);
    case 8: {
        OBB o;
        t->vol.GetOBB(&o);
        if (Check(c, o, offset)) return DoActivate(t, a, b);
        break;
    }
    }
    return false;
}
