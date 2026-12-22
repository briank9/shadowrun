// STATUS: MATCH
// Draws one mesh component: camera position and up vector in object space, resolves renderer and material,
// binds the resource, reserves vertices, builds a frame from the view direction and renders every instance.
// DOES: [Effects] Draws one PixelStorm mesh effect component: camera in object space, facing frame, then every instance.
#include <math.h>
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned int, const void*, unsigned int);
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline void Normalize() {
        float inv = 1.0 / sqrtf(x * x + y * y + z * z);
        x = inv * x;
        y = inv * y;
        z = inv * z;
    }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline void SetCross(Vec3 a, Vec3 b) {
        Set(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    }
    __forceinline void Set(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
struct __declspec(align(16)) Frame {
    Vec3 axes[3], pos;
    Frame() {}
    Frame(const Frame& f) {
        axes[0].x = f.axes[0].x; axes[0].y = f.axes[0].y; axes[0].z = f.axes[0].z;
        axes[1].x = f.axes[1].x; axes[1].y = f.axes[1].y; axes[1].z = f.axes[1].z;
        axes[2].x = f.axes[2].x; axes[2].y = f.axes[2].y; axes[2].z = f.axes[2].z;
        pos.x = f.pos.x; pos.y = f.pos.y; pos.z = f.pos.z;
    }
};
struct __declspec(align(16)) Params { float values[16]; };
// One component of the camera position: -translation rotated back by one axis (nx is already negated).
__forceinline float InverseTranslation(const Vec3& axis, float nx, float y, float z) {
    return axis.x * nx - axis.y * y - axis.z * z;
}
struct Context {
    char pad0[0x48];
    Vec3 dir;
    Vec3 pos;
    char pad60[0x34c - 0x60];
    float* data;
};
struct Resource { char pad0[0x44]; int value; };
struct ResourceHandle { unsigned id; };
struct Material { char pad0[0x40]; ResourceHandle resource; };
struct MaterialHandle { unsigned id; };
struct Owner { char pad0[0x70]; MaterialHandle material; };
struct Entry {
    void Get(Context*, int**);
    void Get(Context*, Params**);
};
struct Table {
    int pad0;
    Table* parent;
    char pad8[0x3c - 8];
    Owner* owner;
    Frame* GetFrame(Context*);
    Entry* Find(Context*, int key);
};
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace PixelStorm { struct Component; }
struct Renderer {
    void Render(PixelStorm::Component*, Params*, const Vec3*, const Vec3*, float*, void**, const Frame*);
};
struct Device {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74();
    virtual void Bind(int);
};
extern Device* g_device;
unsigned Table_GetIdAndFlag(Table*, unsigned, int*);
void Draw_DispatchPass(Context*, int, Table*, unsigned, unsigned, int, unsigned, void**, unsigned char);
void EndPass(Table*);

namespace PixelStorm {
struct Component {
    char pad0[0xd0];
    int drawMode;
    char padD4[0xed - 0xd4];
    unsigned char flags;
    char padEE[0xf8 - 0xee];
    unsigned renderer;
    char padFC[0x142 - 0xfc];
    unsigned short verticesPerSegment;
    unsigned short stride;
    char pad146[0x214 - 0x146];
    unsigned short count;
    void vf13(Context*, Table*, unsigned);
};

// FUNCTION: 006ad0f0
void Component::vf13(Context* ctx, Table* table, unsigned pass)
{
    const Frame& f = *table->GetFrame(ctx);
    float nx = -f.pos.x;
    float py = f.pos.y;
    float pz = f.pos.z;
    Vec3 eye(InverseTranslation(f.axes[0], nx, py, pz),
             InverseTranslation(f.axes[1], nx, py, pz),
             InverseTranslation(f.axes[2], nx, py, pz));
    Frame copy(f);
    Vec3 up(copy.axes[0].y, copy.axes[1].y, copy.axes[2].y);

    Renderer* r = (Renderer*)ResolveMid(&g_HandleTable[renderer & 0xffff], renderer);
    int n;
    int* size;
    Entry* sizeEntry = table->Find(ctx, 0x38);
    if (sizeEntry) {
        sizeEntry->Get(ctx, &size);
        n = *size;
    } else {
        n = count;
    }

    unsigned* ph = &table->owner->material.id;
    Material* material = (Material*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    int flag;
    unsigned id = Table_GetIdAndFlag(table, pass, &flag);
    Resource* resource = (Resource*)ResolveMid(&g_HandleTable[material->resource.id & 0xffff], material->resource.id);
    g_device->Bind(resource->value);
    void* dst;
    Draw_DispatchPass(ctx, flag, table, id, pass, drawMode, (unsigned short)(verticesPerSegment * (short)n), &dst, flags);
    if (!dst) return;
    void* cursor = dst;

    Params* src;
    Entry* params = table->parent->Find(ctx, 0x11);
    if (params) params->Get(ctx, &src);
    Params* initial = src;

    Vec3 dir = ctx->dir;
    Vec3 d(dir.x * -1.0, dir.y * -1.0, dir.z * -1.0);
    Vec3 up2(0.0f, 1.0f, 0.0f);
    if (d.y > 0.95f || d.y < -0.95f) {
        up2.x = 1.0f;
        up2.y = 0.0f;
    }
    Vec3 right;
    right.SetCross(d, up2);
    up2.SetCross(right, d);
    up2.Normalize();
    Frame m;
    m.axes[0].SetCross(up2, d);
    m.pos.Set(ctx->pos);
    m.axes[0].Normalize();
    m.axes[1].Set(up2);
    m.axes[1].Normalize();
    m.axes[2].SetCross(m.axes[0], m.axes[1]);
    int* offset;
    Entry* data = table->Find(ctx, 0x37);
    if (data) data->Get(ctx, &offset);
    float* p = ctx->data + *offset;
    Params local;
    memcpy_s(&local, sizeof(local), initial, sizeof(local));
    for (int i = 0; i < n; ++i) {
        local.values[0] = p[0];
        local.values[1] = p[2];
        r->Render(this, &local, &eye, &up, p, &cursor, &m);
        p += stride;
    }
    EndPass(table);
}
}
