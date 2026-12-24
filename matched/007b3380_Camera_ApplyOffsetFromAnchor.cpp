// STATUS: MATCH
// DOES: [Lights] Holds the flashlight of a character at the weapon in his hand and points it where he looks.
// NAME: sr::Biped::UpdateFlashlight
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};

struct Mat3 {
    Vec3 r0, r1, r2;
    void SetFromEuler(const Vec3& a);             // 0x4f11a0
};

struct Mat3x4 {
    Mat3 rot;
    Vec3 pos;
    void CopyFrom(const Mat3x4* m);               // 0x401352
};

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Refresh(int a);                  // 0x5c
    char pad_4[0x80];
    unsigned flags;                               // 0x84
    void SetTransform(const Mat3x4* m);           // 0x401636
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Node {
    Mat3x4* GetWorld(Mat3x4* out);                // 0x528510
};
struct Holder {
    Node* Get();                                  // 0x6a4fd0
};
struct Slot {
    void* Lookup();                               // 0x71eb40
};

struct Camera {
    char pad_0[0x3b8];
    Vec3 angles;                                  // 0x3b8
    char pad_3c4[0xe78 - 0x3c4];
    unsigned anchor;                              // 0xe78
    void GetPositionWithOffset(Vec3* out);               // 0x7ab420
    Slot* GetCurrentSlot();                       // 0x93f060
    Holder* GetHolder(void* k);                   // 0x93f190
    void ApplyOffsetFromAnchor(int unused);
};

// FUNCTION: 007b3380
void Camera::ApplyOffsetFromAnchor(int unused)
{
    Obj* o = Resolve(&g_HandleTable[anchor & 0xffff], anchor);
    if (o && (o->flags & 0x400)) {
        Mat3x4 m;
        Vec3 p;
        GetPositionWithOffset(&p);
        m.pos = p;
        m.rot.SetFromEuler(angles);
        Slot* s = GetCurrentSlot();
        if (s) {
            void* k = s->Lookup();
            if (k) {
                Node* n = GetHolder(k)->Get();
                if (n) {
                    Mat3x4 w;
                    m.CopyFrom(n->GetWorld(&w));
                    __declspec(align(16)) Vec3 d = m.pos - m.rot.r2;
                    m.pos = d;
                }
            }
        }
        o->SetTransform(&m);
        o->Refresh(-1);
    }
}
