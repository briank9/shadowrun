// STATUS: 97.5%, 19 wrong rows, no filler (an older version with a volatile read and J_ had 99.2% and 9); left: one scratch register step between the 0x37 and 0x38 lookups
// DOES: [Particles] Draws the projection component of a PixelStorm effect: works out the eye position and up vector from the frame, then calls the component renderer for each particle; for its own particle buffer it skips those whose second value is not above zero.
extern const float zdum;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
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
__forceinline float InverseTranslation(const Vec3& axis, float nx, float y, float z) {
    return axis.x * nx - axis.y * y - axis.z * z;
}
struct Context {
    char pad0[0x34c];
    float* data; float* Data() const { return data; }
};
struct Resource { char pad0[0x44]; int value; };
struct ResourceHandle { unsigned id; Resource* Get(); };
struct Material { char pad0[0x40]; ResourceHandle resource; };
struct MaterialHandle { unsigned id; Material* Get(); };
struct Owner { char pad0[0x70]; MaterialHandle material; };
struct Entry {
    void Get(Context*, int**);
    void Get(Context*, Params**); void Get(Context*, unsigned**);
};
struct Table {
    int pad0;
    Table* parent;
    char pad8[0x3c - 8];
    Owner* owner;
    Frame* GetFrame(Context*);
    Entry* Find(Context*, int key);
};

struct HandleEntry { void* obj; unsigned tag; };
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

namespace PixelStorm { struct ProjectionComponent; }
struct Renderer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void Render(PixelStorm::ProjectionComponent*, Params*, const Vec3*, const Vec3*, float*, void**);
};
struct RendererHandle { unsigned id; Renderer* Get(); }; // 0x6acb40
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
struct ProjectionComponent {
    char pad0[0xd0];
    int drawMode;
    char padD4[0xe0 - 0xd4];
    float* data;
    char padE4[0xed - 0xe4];
    unsigned char flags;
    char padEE[0xf8 - 0xee];
    RendererHandle renderer;
    unsigned char col;
    char padFD[0x140 - 0xfd];
    unsigned short rowCount;
    unsigned short verticesPerSegment;
    unsigned short stride;
    char pad146[0x214 - 0x146];
    unsigned short count, start, last;
    unsigned Stride() const { return stride; } unsigned Col() const { return col; } unsigned Count() const { return count; } float* Vertex(unsigned i) const { return data + stride * i + col; } float* First() const { return data + col; } float* Vert2(unsigned i) const { return data + (stride * i + col); } unsigned Start() const { return start; }
    void vf13(Context*, Table*, unsigned);
};

__forceinline int Deref(const int* p) { return *p; }
__forceinline int DerefR(int* const& p) { return *p; }
__forceinline int DerefP(int** p) { int* q = *p; return *q; }
template<class T> inline T* Prop(Table* t, Context* c, int k) { T* v; Entry* e = t->Find(c, k); if (e) e->Get(c, &v); return v; }
template<class T> inline T PropV(Table* t, Context* c, int k) { T* v; Entry* e = t->Find(c, k); if (e) e->Get(c, &v); return *v; }
template<class T> inline bool PropB(Table* t, Context* c, int k, T*& v) { Entry* e = t->Find(c, k); if (!e) return false; e->Get(c, &v); return true; }
__forceinline void GetI(Entry* e, Context* c, int*& v) { e->Get(c, &v); }
__forceinline void GetK(Table* t, Context* c, int k, int*& v) { Entry* e = t->Find(c, k); if (e) e->Get(c, &v); }
__forceinline bool GetKR(Table* t, Context* c, int k, int*& v) { Entry* e = t->Find(c, k); if (!e) return false; e->Get(c, &v); return true; }
// FUNCTION: 006c38b0
void ProjectionComponent::vf13(Context* ctx, Table* table, unsigned pass)
{
    Params* src; Entry* params = table->parent->Find(ctx, 0x11); if (params) params->Get(ctx, &src); Params* initial = src;

    const Frame* frame = table->GetFrame(ctx);
    const Frame& f = *frame;
    const Vec3& pos = f.pos;
    float nx = -pos.x;
    Vec3 eye(InverseTranslation(f.axes[0], nx, pos.y, pos.z),
             InverseTranslation(f.axes[1], nx, pos.y, pos.z),
             InverseTranslation(f.axes[2], nx, pos.y, pos.z));
    Frame copy(f);
    Vec3 up(copy.axes[0].y, copy.axes[1].y, copy.axes[2].y);

    unsigned* ph = &table->owner->material.id;
    Material* material = (Material*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    int flag;
    unsigned id = Table_GetIdAndFlag(table, pass, &flag);
    Resource* resource = (Resource*)ResolveMid(&g_HandleTable[material->resource.id & 0xffff], material->resource.id);
    g_device->Bind(resource->value);
    void* dst;
    Draw_DispatchPass(ctx, flag, table, id, pass, drawMode, (unsigned short)(count * verticesPerSegment), &dst, flags);
    if (!dst) return;
    void* cursor = dst;
    Renderer* r = renderer.Get();
    Entry* first = table->Find(ctx, 0x37);
    if (first) {
int* offset; int* size; first->Get(ctx, &offset); Entry* sizeEntry = table->Find(ctx, 0x38); if (sizeEntry) sizeEntry->Get(ctx, &size); int n = *size; float* p = ctx->data + *offset;
        for (int j = 0; j < n; ++j) {
            initial->values[0] = p[0];
            initial->values[1] = p[2];
            r->Render(this, initial, &eye, &up, p, &cursor);
            p += stride;
        }
    } else {
unsigned i = start; float* p = data + (stride * i + col);
        for (;;) {
            if (p[1] > 0.0f) {
                initial->values[0] = p[0];
                initial->values[1] = p[2];
                r->Render(this, initial, &eye, &up, p, &cursor);
            }
            p += stride;
            if (i == last) break;
            if (++i == rowCount) {
                i = 0;
                p = data + col;
            }
        }
    }
    EndPass(table);
}
}
