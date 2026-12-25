// STATUS: 99.1% exact size, one wrong row: the original stores i = 0 before the jle of the loop (as a plain for loop does), ours after it
// DOES: [Effects] Draws a PixelStorm tube component: moves the camera into the tube's local space, gets the vertex buffer for the pass and has the tube renderer build the vertices of every particle.
// FILLER: J_() on the stride makes no code, it only keeps this in edi and ctx in esi (without it the two are exchanged in the whole function).
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned int, const void*, unsigned int);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    float Y() const { return y; } float Z() const { return z; }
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
struct __declspec(align(16)) TubeParams { float values[16]; };
__forceinline float InverseTranslation(const Vec3& axis, const float& nx, const float& y, const float& z) {
    return axis.x * nx - axis.y * y - axis.z * z;
}
struct TubeEyeMath {
    static __forceinline Vec3 Eye(const Vec3& a, const Vec3& b, const Vec3& c, const Vec3& p) {
        const float& px = p.x;
        return Vec3(a.x * -px - a.Y() * p.y - a.Z() * p.z,
                    b.x * -px - b.Y() * p.y - b.Z() * p.z,
                    c.x * -px - c.Y() * p.y - c.Z() * p.z);
    }
};
struct Context {
    char pad0[0x34c];
    float* data;
};
struct Resource { char pad0[0x44]; int value; };
struct ResourceHandle { unsigned id; Resource* Get(); };
struct Material { char pad0[0x40]; ResourceHandle resource; };
struct MaterialHandle { unsigned id; Material* Get(); };
struct Owner { char pad0[0x70]; MaterialHandle material; };
struct Entry {
    void Get(Context*, unsigned**);
    void Get(Context*, TubeParams**);
};
struct Table {
    int pad0;
    Table* parent;
    char pad8[0x3c - 8];
    Owner* owner;
    Frame* GetFrame(Context*);
    Entry* Find(Context*, int key);
};

struct Type { bool IsAncestorOf(Type*); };
extern Type* g_tubeType;
struct Renderer {
    int pad0[2];
    Type* type;
    void ApplyTransformAndDraw(TubeParams*, const Vec3*, const Vec3*, const Frame*, float, unsigned short, int, void**);
};
struct HandleEntry { Renderer* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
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
unsigned Table_GetIdAndFlag(Table*, unsigned, unsigned char*);
void Draw_DispatchPass(Context*, unsigned char, Table*, unsigned, unsigned, int, unsigned, void**, unsigned char);
void EndPass(Table*);

namespace PixelStorm {
struct TubeComponent {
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

// FUNCTION: 006c6b60
void TubeComponent::vf13(Context* ctx, Table* table, unsigned pass)
{
    const Frame& f = *table->GetFrame(ctx);
    Vec3 eye = TubeEyeMath::Eye(f.axes[0], f.axes[1], f.axes[2], f.pos);
    Frame copy(f);
    Vec3 up(copy.axes[0].y, copy.axes[1].y, copy.axes[2].y);

    volatile HandleEntry* q = &g_HandleTable[renderer & 0xffff];
    Renderer* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = renderer;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a != b) return;
    Renderer* r = e.obj;
    if (!r || !r->type->IsAncestorOf(g_tubeType)) return;
    int n;
    unsigned* size;
    Entry* sizeEntry = table->Find(ctx, 0x38);
    if (sizeEntry) {
        sizeEntry->Get(ctx, &size);
        n = *size;
    } else {
        n = count;
    }

    Material* material = table->owner->material.Get();
    unsigned char flag;
    unsigned id = Table_GetIdAndFlag(table, pass, &flag);
    Resource* resource = material->resource.Get();
    g_device->Bind(resource->value);
    void* dst;
    Draw_DispatchPass(ctx, flag, table, id, pass, drawMode, (unsigned short)(count * verticesPerSegment), &dst, flags);
    if (!dst) return;
    void* cursor = dst;

    TubeParams* src;
    Entry* params = table->parent->Find(ctx, 0x11);
    if (params) params->Get(ctx, &src);
    const TubeParams* initial = src;
    unsigned* offset;
    Entry* data = table->Find(ctx, 0x37);
    if (data) data->Get(ctx, &offset);
    float* p = ctx->data + *offset;

    TubeParams local;
    memcpy_s(&local, sizeof(local), initial, sizeof(local));
     if (n > 0) for (int i = 0; i < n; ++i, p += J_((unsigned)stride)) {
        local.values[0] = p[0];
        local.values[1] = p[2];
        e.obj->ApplyTransformAndDraw(&local, &eye, &up, (Frame*)(p + 4), p[16], n - i, n, &cursor);
    }
    EndPass(table);
}
}
