// STATUS: MATCH
// DOES: [Animation] Puts the bodies of a ragdoll at a pose and stops them.
// NAME: hkaRagdollInstance_setPoseWorldSpace
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Transform { Vec4 t; Vec4 r; Vec4 s; };

extern Vec4 g_vec_00feaf50;

struct Sub {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void Set3c(const Vec4& v);
    virtual void Set40(const Vec4& v);
};

struct Item {
    char pad[0xa0];
    Sub sub;
    void SetTransform(const Vec4* t, const Vec4* r);
    void Register();
};

struct Skeleton { char pad[0x10]; int count; };

struct Applier {
    char pad[8];
    Item** m_items;
    char pad2[0x14];
    Skeleton* m_skel;
    void Apply(const Transform* xf);
};

// FUNCTION: 00b43340
void Applier::Apply(const Transform* xf)
{
    int n = m_skel->count;
    for (int i = 0; i < n; i++) {
        Item* it = m_items[i];
        it->SetTransform(&xf->t, &xf->r);
        it->Register();
        it->sub.Set3c(g_vec_00feaf50);
        it->Register();
        it->sub.Set40(g_vec_00feaf50);
        xf++;
    }
}
