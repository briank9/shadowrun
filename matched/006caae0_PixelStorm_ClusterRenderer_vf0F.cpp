// STATUS: MATCH
// DOES: [Particles] Creates and starts the effect that a new particle carries.
// NAME: PixelStorm::ClusterRenderer::InitParticle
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
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);

extern const float g_zero, g_one;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    static const Vec3& Origin() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
};
struct __declspec(align(16)) Mat43 {
    Vec3 r0, r1, r2, t;
    Mat43() {}
    Mat43(const Mat43& v) {
        r0 = v.r0; r1 = v.r1; r2 = v.r2; t = v.t;
    }
    void Identity() {
        float z = g_zero, o = g_one;
        r0.x = o; r0.y = z; r0.z = z;
        r1.x = z; r1.y = o; r1.z = z;
        r2.x = z; r2.y = z; r2.z = o;
        t.x = z; t.y = z; t.z = z;
    }
};
struct Frame { int data[16]; };
struct Points {
    Vec3* data;
    int count;
    Vec3& operator[](int i) { return data[i]; }
    Vec3& Reload(int i) { return ((volatile Points*)this)->data[i]; }
};
struct Snapshot {
    Mat43* orientation;
    Mat43* local;
    Points* points;
    Vec3 offset;
    Frame* frame;
    float time;
    int pad20[4];
    int index;
};
struct Context { int pad[2]; Points* points; };
struct Model {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void SetTransform(Mat43&);
};
struct Instance {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual void Update(Snapshot&);
    char pad4[0xf0];
    Model* model;
    char padf8[0x146 - 0xf8];
    unsigned short index;
};
struct Output {
    void Assign(Instance*);
    const Mat43& Transform(unsigned index) const {
        return *reinterpret_cast<const Mat43*>(reinterpret_cast<const float*>(this) + 4 - index);
    }
};
struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual Instance* Create(ErrorLog&);
};
struct HandleEntry { Resource* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Resource* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Resource* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace PixelStorm {
struct HexTubeRenderer {
    char pad[0x90];
    void vf0F(const Frame&, Instance*, Output*, Context*);
};
struct ClusterRenderer : HexTubeRenderer {
    unsigned handle;
    void vf0F(const Frame&, Instance*, Output*, Context*);
};

// FUNCTION: 006caae0
void ClusterRenderer::vf0F(const Frame& frame, Instance* src, Output* out, Context* ctx)
{
    HexTubeRenderer::vf0F(frame, src, out, ctx);
    Resource* resource = Resolve(&g_HandleTable[handle & 0xffff], handle);
    ErrorLog log;
    Instance* instance = resource->Create(log);
    out->Assign(instance);
    if (log.count > 0) {
        log.Dump();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
            __debugbreak();
    }

    instance->model = src->model;
    Mat43 world(out->Transform(src->index));
    instance->model->SetTransform(world);
    world.t = Vec3::Origin();
    Mat43 orientation(world);
    Mat43 local;
    local.Identity();
    Frame copy = frame;
    Snapshot s;
    const Vec3& offset = Vec3::Zero();
    Points* points = ctx->points;
    s.time = 0.0f;
    s.orientation = &orientation;
    s.local = &local;
    s.points = points;
    s.frame = &copy;
    s.index = 0;
    s.offset = offset;
    for (int i = 0; i < s.points->count; ++i) {
        (*s.points)[i].x -= (double)world.t.x;
        s.points->Reload(i).y -= (double)world.t.y;
        s.points->Reload(i).z -= (double)world.t.z;
    }
    instance->Update(s);
}
}
