// STATUS: MATCH
// DOES: [Camera] Turns the camera so that it looks the way its target looks.
// NAME: sr::CameraManager::AlignToTarget
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct YawPitch {
    float a, b, c;
    YawPitch(const Vec3* v);   // 0x598270
};
struct __declspec(align(16)) Xform {
    float r[9];
    Vec3 pos;
};
extern const float g_zero;
extern const float g_one;

struct Entry16 { char pad[0x10]; unsigned short id; };
struct KeyTable { Entry16* GetEntry(); };       // 0x5bb620
struct HandleE { void ResolveE(); };            // 0x6fd750
struct Target {
    char pad0[0x1c];
    HandleE h;
    char pad1d[0xa0 - 0x1d];
    KeyTable keys;
    char padA1[0xbd0 - 0xa1];
    Vec3 dir;
    void GetPositionWithOffset(Vec3* out);      // 0x7ab420
};
struct Res { int Resolve(); };                  // 0x4dbae0
struct Link { char pad[0x108]; int count; int pad10c; Res* res; };
struct LinkHandle { Link* Lookup(); };          // 0x6f7fd0
struct PairFields { void Set(const void* v); }; // 0x8f18b0
struct Mode { char pad[0x2c]; unsigned int code; };

struct Camera {
    char pad0[0xc];
    LinkHandle link;
    char padD[0x7c - 0xd];
    float yaw;
    float pitch;
    char pad84[0x14c - 0x84];
    Mode* mode;
    char pad150[0x164 - 0x150];
    PairFields pf;

    Target* ResolveLinked();                    // 0x8f6910
    bool IsHandleEqual(Target* t);              // 0x8f21d0
    void Apply(Xform* x, int r, unsigned short id); // 0x8f33c0
    void UpdateFromTarget();
};

// FUNCTION: 008f9080
void Camera::UpdateFromTarget()
{
    Target* t = ResolveLinked();
    if (t == 0)
        return;
    t->h.ResolveE();
    Vec3 v;
    if (IsHandleEqual(t)) {
        v.z = 0.0f;
        v.y = pitch;
        v.x = yaw;
        pf.Set(&v);
    } else {
        v = t->dir;
        YawPitch yp(&v);
        pf.Set(&yp);
    }
    Link* l = link.Lookup();
    if (l == 0 || l->count <= 0)
        return;
    int r = l->res->Resolve();
    if (r == 0)
        return;
    if (mode == 0) {
        t->GetPositionWithOffset(&v);
        Xform x;
        x.r[0] = g_one;  x.r[1] = g_zero; x.r[2] = g_zero;
        x.r[3] = g_zero; x.r[4] = g_one;  x.r[5] = g_zero;
        x.r[6] = g_zero; x.r[7] = g_zero; x.r[8] = g_one;
        x.pos = v;
        Entry16* e = t->keys.GetEntry();
        if (e != 0)
            Apply(&x, r, e->id);
    } else {
        Entry16* e = t->keys.GetEntry();
        if (e != 0)
            mode->code = (e->id << 16) | 5;
    }
}
