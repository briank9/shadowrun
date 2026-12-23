// STATUS: MATCH
// NAME: sr::Teleport::SpawnAlongPath (own name; the file name, a std::bad_alloc constructor, is wrong)
// DOES: [Effects] Teleport path effects: loads the effect resources for departure and arrival on first use, then launches effect projectiles from random points between two points of the character, one set flying along the teleport path and one set back.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
  void Dump();                                            // 0x48e5a0
};

extern const float g_zero, g_one;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-() const { Vec3 v; v.x = -x; v.y = -y; v.z = -z; return v; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    void Add(const Vec3& a, const Vec3& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
    float Y() const { return y; } float Z() const { return z; }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Mat43 {
    Vec3 r0, r1, r2, t;
    void BuildFrame(const Vec3&, int, int, int);
    void Identity() {
        float z = g_zero, o = g_one;
        r0.x = o; r0.y = z; r0.z = z;
        r1.x = z; r1.y = o; r1.z = z;
        r2.x = z; r2.y = z; r2.z = o;
        t.x = z; t.y = z; t.z = z;
    }
};

struct Pair {
    union { struct { unsigned lo, hi; }; unsigned __int64 v; };
    bool operator!=(const Pair& p) const { return v != p.v; }
};
extern Pair g_nullKey;
struct Data {
    char pad0[0x124];
    int count;
    Pair first, second;
};
struct Properties { int words[9]; };
struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Read(Properties&);
};
Resource* Resource_LoadAndPublish(const Pair&, ErrorLog&);
struct Obj { char pad0[0xb4]; Vec3 pos; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Actor {
    char pad0[0x60];
    unsigned transform;
    void ComputeWorldPoints(void*, Vec3&, Vec3&, float&);
};
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void Snapshot_CopyObjectState();               // 0x8d5e60
typedef void (*CopyFn)();

namespace sr { struct Teleport; }

struct OrderFormProjectile {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  OrderFormProjectile(const Pair& id, int kind, Properties& src, const Mat43& m, int c, int d, int e, CopyFn fn);   // 0x8d1240
  virtual void v00();
  virtual void v01();
  virtual void Start();                           // slot 2
  void Setup(sr::Teleport* owner, int x, int y);   // 0x8d1430
  void SetParams(int, const Vec3&);
  int d[(0xc0 - 4) / 4];
};


int Rand_NextWord();
extern float g_randScale;
inline float RandomFloat(float lo, float hi) {
    float u = (Rand_NextWord() & 0xffffff) * g_randScale;
    return u * (hi - lo) + lo;
}

namespace sr {
struct Teleport {
    char pad0[0xf4];
    Properties first, second;
    bool loadedFirst, loadedSecond;
    void SpawnAlongPath(Data*, Actor*, const Vec3&, const Vec3&);
};

// FUNCTION: 00878010
void Teleport::SpawnAlongPath(Data* data, Actor* actor, const Vec3& delta, const Vec3& end) {
    if (data->first != g_nullKey || data->second != g_nullKey) {
        float radius;
        Vec3 a, b;
        actor->ComputeWorldPoints(0, a, b, radius);
        if (!loadedFirst && data->first != g_nullKey) {
            ErrorLog log;
            Resource_LoadAndPublish(data->first, log)->Read(first);
            loadedFirst = true;
        }
        if (!loadedSecond && data->second != g_nullKey) {
            ErrorLog log;
            Resource_LoadAndPublish(data->second, log)->Read(second);
            loadedSecond = true;
        }

        Mat43 forward;
        forward.Identity();
        forward.BuildFrame(delta, 2, 1, 0);
        Mat43 reverse;
        reverse.Identity();
        reverse.BuildFrame(-delta, 2, 1, 0);
        for (int i = 0; i < data->count; ++i) {
            float r = RandomFloat(0.0f, 1.7f);
            float s = g_one - r;
            Vec3 point;                                       // operator[]: keeps the vector in memory
            point[0] = a[0] * s + b[0] * r; point[1] = a[1] * s + b[1] * r; point[2] = a[2] * s + b[2] * r;
            Obj* node = ResolveMid(&g_HandleTable[actor->transform & 0xffff], actor->transform);
            point -= node->pos;
            Vec3 start; start.Add(end, point);
            Rand_NextWord();
            start -= delta;
            Mat43 frame = forward;
            frame.t = start;
            Vec3 target;
            target.x = start.x + delta.x; target.y = start.Y() + delta.Y(); target.z = start.Z() + delta.Z();
            if (loadedFirst) {
                OrderFormProjectile* order = new OrderFormProjectile(data->first, 3, first, frame, 0, 0, 0, Snapshot_CopyObjectState);
                order->Setup(this, 1, 0);
                order->SetParams(0, target);
                order->Start();
            }
            frame = reverse;
            frame.t = target;
            target = start;
            if (loadedSecond) {
                OrderFormProjectile* order = new OrderFormProjectile(data->second, 3, second, frame, 0, 0, 0, Snapshot_CopyObjectState);
                order->Setup(this, 1, 0);
                order->SetParams(0, target);
                order->Start();
            }
        }
    }
}
}
