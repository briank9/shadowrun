// STATUS: MATCH
// DOES: [Effects] Starts all layers of an effect with the camera places of the players.
// NAME: PixelStorm::EffectElement::Start
extern const float g_zero, g_one;   // 0xf1b18c, 0xf1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() {
        static Vec3 v(g_zero, g_zero, g_zero);
        return v;
    }
};
struct Mat43 {
    Vec3 r0, r1, r2, t;
    void Identity() {
        r0.x = g_one; r0.y = g_zero; r0.z = g_zero;
        r1.x = g_zero; r1.y = g_one; r1.z = g_zero;
        r2.x = g_zero; r2.y = g_zero; r2.z = g_one;
        t.x = g_zero; t.y = g_zero; t.z = g_zero;
    }
};
struct Quat {
    float x, y, z, w;
    void FromMatrix(const Mat43* m);    // 0x468cc0
};
struct Points {
    Vec3* volatile data;   // Reload the base for each component.
    int count;
    Vec3& operator[](int i) { return data[i]; }
};
struct Snapshot {
    Mat43* orientation;
    Mat43* local;
    Points* points;
    Vec3 offset;
    int mode;
    float time;
    int pad20[4];
    int index;
    Mat43 transform;
};
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void Update(Snapshot&);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


namespace PixelStorm {
struct EffectElement;
struct Manager {
    virtual void v0();
    virtual void Add(EffectElement*, int, int, int, int);
    virtual void v2(); virtual void v3();
    virtual void Remove(EffectElement*);
};
extern Manager* g_manager;     // 0x12799ac
struct EffectElement {
    char pad_0[0x40];
    Vec3 pos;
    char pad_4c[4];
    Quat rot;
    char pad_60[0x24];
    int flags;
    char pad_88[8];
    Mat43 mat;
    unsigned* handles;
    int count;
    void CopyStateSnapshot(Points* points, int mode);
};

// FUNCTION: 006c2000
void EffectElement::CopyStateSnapshot(Points* points, int mode)
{
    struct __declspec(align(16)) Transforms { Mat43 world, orientation, local; } transforms;
    Mat43& m = transforms.world;
    m.r0 = mat.r0; m.r1 = mat.r1; m.r2 = mat.r2; m.t = mat.t;
    pos = m.t;
    rot.FromMatrix(&m);
    Mat43& orientation = transforms.orientation;
    Mat43& local = transforms.local;
    orientation.r0 = m.r0; orientation.r1 = m.r1; orientation.r2 = m.r2;
    orientation.t.x = orientation.t.y = orientation.t.z = g_zero;
    __declspec(align(4)) Snapshot s;
    s.transform.Identity();
    local.Identity();
    const Vec3& offset = Vec3::Zero();
    s.time = 0.0f;
    s.orientation = &orientation;
    s.local = &local;
    s.points = points;
    s.mode = mode;
    s.index = 0;
    s.offset = offset;
    for (int i = 0; i < points->count; ++i) {
        (*s.points)[i].x -= mat.t.x;
        (*s.points)[i].y -= mat.t.y;
        (*s.points)[i].z -= mat.t.z;
    }
    s.index = 0;
    if (flags & 0x800) {
        Manager* mgr = g_manager;
        mgr->Remove(this);
        mgr->Add(this, 0, 0, 1, 0);
    }
    int n = count;
    for (int i = 0; i < n; ++i) {
        unsigned* ph = &handles[i];
        Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
        if (o) o->Update(s);
    }
}
}
