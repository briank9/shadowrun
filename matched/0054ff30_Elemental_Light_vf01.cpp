// STATUS: MATCH
// DOES: [Loading] Loads a light: colour, distances, cone, flickering and pictures.
// NAME: Elemental::Light::Load
// Elemental::Light::vf01: serialization (Load).
#define MFR_THROW throw()
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS();
  ~WS();
  WS& operator=(const WS& o) { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
};
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int d; int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01279a78;
inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01279a78); }

void __cdecl Stream_ReadWString(Stream* s, WS* w);     // 0x490460
void __cdecl Stream_ReadString(Stream* s, void* p);    // 0x5487c0
void __cdecl Stream_ReadVec24(Stream* s, void* p);     // 0x54c780
void __cdecl Stream_ReadVec128(Stream* s, void* p);    // 0x54e130
void __stdcall TestNode_ReleaseAndSetKey(void* p, Header* h); // 0x54c950

struct Vec3 { float x, y, z; };
struct Mat3 { Vec3 r[3]; Vec3 t; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromMatrix(const Mat3* m);   // 0x468cc0
};
struct Pose {
    Vec3 pos;
    float radius;
    float qx, qy, qz, qw;
    Vec3 scale;
};
struct Vec4 { float x, y, z, w;
  void Scale(float s) { x *= s; y *= s; z *= s; }
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };

extern const float g_zero;

struct Manager { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
                 virtual void Update(void* o); };
extern Manager* g_manager;   // 0x12799ac

template<class T> __forceinline T Tn(T x) { return x ? x : x; }
__forceinline void TransformPose(Pose* out, const Pose* in, const Mat3* m)
{
    const Vec3& p = in->pos;
    out->pos.x = p.x * m->r[0].x + p.y * m->r[1].x + p.z * m->r[2].x + m->t.x;
    out->pos.y = p.x * m->r[0].y + p.y * m->r[1].y + p.z * m->r[2].y + m->t.y;
    out->pos.z = p.x * m->r[0].z + p.y * m->r[1].z + p.z * m->r[2].z + m->t.z;
    out->radius = in->radius;
    Quat r;
    r.FromMatrix(m);
    const Pose& P = *in;
    out->qx = in->qx * r.w + in->qw * r.x + P.qz * r.y - P.qy * r.z;
    out->qy = P.qy * r.w + in->qw * r.y + in->qx * r.z - P.qz * r.x;
    out->qz = P.qz * r.w + in->qw * r.z + P.qy * r.x - in->qx * r.y;
    out->qw = in->qw * r.w - in->qx * Tn((double)r.x) - P.qy * r.y - P.qz * r.z;
    out->scale.x = in->scale.x;
    out->scale.y = in->scale.y;
    out->scale.z = in->scale.z;
}

namespace Elemental {
struct Base {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void Changed();
  void Obj_CopyStateBlock(Stream* s, int id, Header* h);   // 0x565a20
  char pad_4[0x3c];
  Pose world;          // 0x40
  char pad_6c[0x18];
  unsigned flags;      // 0x84
  char pad_88[8];
  Mat3 mat;            // 0x90
  char pad_c0[0x60];
  Pose local;          // 0x120
  char pad_14c[4];
};
struct Light : Base {
  int type;            // 0x150
  char pad_154[0x1c];
  Vec4 color;          // 0x170
  Vec4 color2;         // 0x180
  float f190[3];       // 0x190
  float range;         // 0x19c
  Vec4 f1a0;           // 0x1a0
  float f1b0[4];       // 0x1b0
  char pad_1c0[8];
  float f1c8, f1cc, f1d0, f1d4, f1d8, f1dc, f1e0, f1e4, f1e8, f1ec, f1f0;  // 0x1c8..0x1f0
  Array<WS> names;     // 0x1f4
  char f1fc[8];        // 0x1fc
  char f204[0x5c];     // 0x204
  float f260;          // 0x260
  char pad_264[0x25c];
  WS s4c0, s4c4, s4c8; // 0x4c0
  float f4cc[3];       // 0x4cc
  char pad_4d8[8];
  Vec4 f4e0, f4f0, f500; // 0x4e0
  float f510[3];       // 0x510
  float f51c;          // 0x51c
  char f520[8];        // 0x520
  char f528[8];        // 0x528
  int f530;            // 0x530
  int pad_534;
  __int64 f538, f540, f548, f550;  // 0x538
  char pad_558[0xa];
  bool f562;           // 0x562
  void UpdateDerived();                       // 0x546a90
  void SetRef540(void* p, Header* h);         // 0x54ca00
  void SetRef548(void* p, Header* h);         // 0x54cab0
  void SetRef550(void* p, Header* h);         // 0x54cb60
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 0054ff30
void Light::vf01(Stream* s, unsigned* id, Header* h) {
  Obj_CopyStateBlock(s, MapId(id), h);
  if (h->version <= 0) {
    s->Read(&type, 4);
    Vec4& c = color;
    s->Read(&c, 0x10);
    s->Read(f190, 0x10);
    s->Read(&f1b0[0], 4);
    s->Read(&f1b0[1], 4);
    s->Read(&f1c8, 4);
    s->Read(&f538, 8);
    Stream_ReadWString(s, &s4c0);
    s->Read(&f260, 4);
    s->Read(&f530, 4);
    Stream_ReadString(s, f528);
    Stream_ReadVec24(s, f204);
    s->Read(&f1a0, 0x10);
    s->Read(&f1b0[2], 4);
    s->Read(&f1b0[3], 4);
    s->Read(&f540, 8);
    s->Read(&f4cc[0], 4);
    s->Read(&f4cc[1], 4);
    s->Read(&f548, 8);
    s->Read(&f4e0, 0x10);
    s->Read(&f4f0, 0x10);
    s->Read(&f500, 0x10);
    s->Read(&f550, 8);
    s->Read(f520, 8);
    Stream_ReadVec128(s, f1fc);
    s->Read(&f1d4, 4);
    s->Read(&f1d8, 4);
    if ((*id & 0xfff00000) >= 0x1100000)
      s->Read(&f1dc, 4);
    s->Read(&f1e0, 4);
    s->Read(&f562, 1);
    s->Read(&f1e4, 4);
    s->Read(&f1e8, 4);
    s->Read(&f1cc, 4);
    s->Read(&f1d0, 4);
    s->Read(&f1ec, 4);
    UpdateDerived();
    c.Scale(c.w);
    c.w = 1.0f;
    color2 = color;
    TestNode_ReleaseAndSetKey(&f538, h);
    SetRef540(&f540, h);
    SetRef548(&f548, h);
    SetRef550(&f550, h);
    flags = (flags & ~0x10) | 8;
    Changed();
    TransformPose(&world, &local, &mat);
    if (flags & 0x80000)
      f4cc[2] = 0.0f;
    else
      f4cc[2] = f4cc[0];
    int n;
    s->Read(&n, 4);
    names.Resize(n);
    for (int i = 0; i < n; i++)
      Stream_ReadWString(s, &names.data[i]);
    Stream_ReadWString(s, &s4c4);
    Stream_ReadWString(s, &s4c8);
    if ((*id & 0xfff00000) >= 0xf00000)
      s->Read(f510, 0x10);
    if ((*id & 0xfff00000) >= 0x1000000)
      s->Read(&f1f0, 4);
    if (type == 4 && f260 >= range)
      f260 = range - (double)0.001f;
    if (f4cc[2] > 0.0f || f51c != 1.0f) {
      flags &= ~0x800;
      g_manager->Update(this);
    }
  }
}
}
