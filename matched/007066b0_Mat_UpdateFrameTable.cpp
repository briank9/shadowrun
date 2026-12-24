// STATUS: MATCH
// DOES: [Lights] Sends the light constants for one draw: up to 3 main lights with their shadow texture slot, the projected light, up to 4 secondary lights and the ambient bands.
// Frame constants for the light manager, through the return at 0x70739c.
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct CritSec { int data[6]; };
struct Guard {
    CritSec* lock;
    Guard(CritSec* p) : lock(p) { EnterCriticalSection(p); }
    ~Guard() { LeaveCriticalSection(lock); }
};

struct Texture;
struct __declspec(align(8)) Entry { Texture* obj; unsigned tag; };
extern Entry g_HandleTable[];
struct Handle {
    unsigned h;
    void Assign(Texture*);
    __forceinline Texture* Get() const {
        volatile Entry* p = &g_HandleTable[h & 0xffff];
        Texture* obj = p->obj;
        unsigned tag = p->tag;
        unsigned hh = h;
        volatile Entry e;
        e.obj = obj;
        e.tag = tag;
        unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
        if (a == b) return e.obj;
        return 0;
    }
};
__forceinline Texture* GetInto(const Handle& hd, volatile Entry& e) {
    volatile Entry* p = &g_HandleTable[hd.h & 0xffff];
    Texture* obj = p->obj;
    unsigned tag = p->tag;
    unsigned hh = hd.h;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline Texture* GetIntoP(const Handle* hd, volatile Entry& e) {
    volatile Entry* p = &g_HandleTable[hd->h & 0xffff];
    Texture* obj = p->obj;
    unsigned tag = p->tag;
    unsigned hh = hd->h;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
inline Texture* GetTexture(Handle& handle) {
    volatile Entry* p = &g_HandleTable[handle.h & 0xffff];
    Texture* obj = p->obj;
    unsigned tag = p->tag;
    volatile Entry e;
    e.obj = obj;
    unsigned hh = handle.h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct TextureEntry {
    Handle handle;
    int channel;
};
struct Defaults { char pad[0x24]; Handle base, projected; };
extern Defaults* g_defaults;
extern int g_channels[];
struct Slots {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual Texture* Acquire(int);
};
extern Slots* g_slots;

extern const float g_twoPi, g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float t) : x(t), y(t), z(t) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    static const Vec3& Zero() { static Vec3 zero(g_zero); return zero; }
    bool operator!=(const Vec3& v) const { return x != v.x || y != v.y || z != v.z; }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec3& v, float a) : x(v.x), y(v.y), z(v.z), w(a) {}
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    Vec4& operator=(const volatile Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    static const Vec4& Zero() { static Vec4 zero(0,0,0,0); return zero; }
};
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color() {}
    Color(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {}
    Color(const Color& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
    Color& operator=(const Color& o) {
        r = o.r; g = o.g; b = o.b; a = o.a;
        return *this;
    }
    void SetMul(const Color& o, float s) { r = o.r * s; g = o.g * s; b = o.b * s; a = o.a * s; }
    Color& operator*=(float s) { r *= s; g *= s; b *= s; a *= s; return *this; }
    Color operator*(float s) const {
        Color result;
        result.r = r * s;
        result.g = g * s;
        result.b = b * s;
        result.a = a * s;
        return result;
    }
    Color& A1(const Color& o) { float x = o.r, y = o.g, z = o.b, w = o.a; r = x; g = y; b = z; a = w; return *this; }
    Color& A2(const Color& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
    Color& A3(const Color& o) { if (this != &o) { r = o.r; g = o.g; b = o.b; a = o.a; } return *this; }
    void M2(const Color& o, const float& s) { r = o.r * s; g = o.g * s; b = o.b * s; a = o.a * s; }
    void M3(const Color& o, float s) { r = s * o.r; g = s * o.g; b = s * o.b; a = s * o.a; }
    void M4(const Color& o, float s) { *this = o; *this *= s; }
    const Color& Self() const { return *this; }
    Color M5(float s) const { return Color(r * s, g * s, b * s, a * s); }
    static const Color& Black() { static Color black(0,0,0,1); return black; }
};
inline void* operator new(unsigned, void* p) { return p; }
struct Matrix { float data[16]; };
struct __declspec(align(16)) Bands { float data[28]; };
void SH_BuildBandCoefficients(float*, const float*, const float*);

struct Unit {
    char pad[0x74];
    unsigned id;
    char pad78[0xb4 - 0x78];
    Vec3 pos;
};
bool Obj_FindIdInSlotList(Unit*);
struct Light {
    char pad[0x84];
    unsigned flags;
    char pad88[0xa8 - 0x88];
    Vec3 direction, pos;
    char padc0[0x150 - 0xc0];
    int mode;
    char pad154[0x190 - 0x154];
    Color alt, normal;
    char pad1b0[0x10];
    float altRange, range;
    char pad1c8[0x264 - 0x1c8];
    int slot;
    char pad268[0x4b0 - 0x268];
    Handle texture;
    Color Compute(bool);
    float DistanceFractionIfEnabled(Unit*);
    TextureEntry* GetIndexedValue(int, int);
    void ConcatTransform(Matrix*);
};
struct WeightedLight { Light* light; float weight; };
struct LightList {
    WeightedLight* lights;
    int pad4;
    Light** secondary;
    char padc[0x20 - 0xc];
    Vec4 ambient, top, bottom;
    Light* special;
    char pad54[12];
    float dc[4], bands[27];
    char paddc[2];
    bool useAlt, useBands, cache;
    int cacheKey;
    int limit, secondaryLimit, count, secondaryCount;
};
struct Context {
    char pad[0x210];
    LightList* list;
    char pad214[0x2c4 - 0x214];
    int index;
    void SetEntry(Texture*, int);
};
struct Table {
    char pad[0x1c];
    int mode;
    void AddMatrix(Context*, int, Matrix*);
    void AddVector(Context*, int, Vec4*);
    void AddSlot(Context*, int, Vec4*);
    void Copy(Context*, int, void*, unsigned);
    void AddBlock(Context*, int, Bands*, int);
};
struct Constants {
    Vec4 positions[3];
    Color colors[3];
    Color projected;
};
struct Secondary {
    Vec4 positions[4];
    Color colors[4];
    float ranges[4];
};

struct LightManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Invalidate(Unit*);
    char pad4[0x70 - 4];
    Matrix transform;
    char padb0[0xe4 - 0xb0];
    Handle* textures;
    char pade8[0x234 - 0xe8];
    CritSec cs;
    int PopFreeIndex();
    Bands* GetEntry(int);
    unsigned Encode(int);
    void QueryAndDispatch(Context*, Unit*, Table*);
    void UpdateFrameTable(Context*, Unit*, Table*, LightList*, bool);
};

// FUNCTION: 007066b0
void LightManager::UpdateFrameTable(Context* ctx, Unit* unit, Table* table, LightList* list, bool map) {
    Texture* base = g_defaults->base.Get();
    Color c; Texture* selected;  Entry e2, e3;
    selected = base;
    Obj_FindIdInSlotList(unit);
    Color colors[3];
    Vec4 positions[3];
    for (int i = 0; i < list->limit; ++i) {
        if (i < list->count) {
            WeightedLight* item = &list->lights[i];
            Light* light = item->light;
            int mode = light->mode;
            Vec3 p = light->pos;
            bool alt = list->useAlt && (light->flags & 0x2000);
            c.SetMul(light->Compute(alt), item->weight);
            if (list->useBands) {
                float scale = light->DistanceFractionIfEnabled(unit);
                c *= scale;
            }
            colors[i] = c;
            if (mode == 1) {
                Vec3 d = light->direction;
                p.x -= d.x * 1000.0f;
                p.y -= d.y * 1000.0f;
                p.z -= d.z * 1000.0f;
            }
            positions[i] = Vec4(p, 1.0f);
        } else {
            positions[i] = Vec4::Zero();
            colors[i] = Color::Black();
        }
    }

    int lim = list->limit;
    int cnt = list->count;
    int count = lim < cnt ? lim : cnt;
    int channels[3];
    for (int i = 0; i < count; ++i) {
        Light* light = list->lights[i].light;
        if (light) {
            int index = ctx->index;
            TextureEntry* entry = light->GetIndexedValue(index, -1);
            int channel;
            Texture* texture;
            if (entry) {
                channel = entry->channel;
                texture = GetTexture(entry->handle);
                if (!texture) {
                    Handle* slot = &textures[index];
                    Texture* found = GetIntoP(slot, e2);
                    if (found)
                        texture = found;
                    if (!texture)
                        texture = GetInto(g_defaults->base, e3);
                    else
                        entry->handle.Assign(texture);
                }
            } else {
                channel = -1;
                texture = g_defaults->base.Get();
            }
            if (texture) {
                channels[i] = channel;
                if (channel != -1)
                    selected = texture;
            }
        }
    }

    if (list->limit) {
        Constants data;
        memset(&data, 0, sizeof(data));
        if (map && list->useAlt) {
            ctx->SetEntry(selected, 0x26);
            bool used[3] = {false, false, false};
            int freeCount = 3;
            bool needFree = false;
            for (int i = 0; i < count; ++i) {
                if (channels[i] != -1) {
                    int j = g_channels[channels[i]];
                    if (j != -1) {
                        used[j] = true;
                        --freeCount;
                        data.positions[j] = *(volatile Vec4*)&positions[i];
                        data.colors[j] = colors[i];
                    }
                } else {
                    needFree = true;
                }
            }
            if (needFree) {
                for (int i = 0; i < count && freeCount > 0; ++i) {
                    if (channels[i] == -1) {
                        int j = 0;
                        if (used[0]) j = used[1] ? 2 : 1;
                        used[j] = true;
                        --freeCount;
                        data.positions[j] = *(volatile Vec4*)&positions[i];
                        data.colors[j] = colors[i];
                    }
                }
            }
        } else {
            ctx->SetEntry(base, 0x26);
            for (int i = 0; i < count; ++i) {
                data.positions[i] = *(volatile Vec4*)&positions[i];
                data.colors[i] = colors[i];
            }
        }
        if (ctx->list->special) {
            Light* light = ctx->list->special;
            __declspec(align(16)) Matrix matrix;
            light->ConcatTransform(&matrix);
            Vec3 origin = light->pos;
            Vec4 pos(origin, 1.0f);
            data.projected = light->Compute(ctx->list->useAlt);
            pos.w = (ctx->list->useAlt ? light->alt : light->normal).a;
            data.projected.a = ctx->list->useAlt ? light->altRange : light->range;
            Texture* texture = 0;
            if (light->mode == 4) {
                if (light->slot)
                    texture = g_slots->Acquire(light->slot);
                if (!texture)
                    texture = light->texture.Get();
            }
            if (!texture)
                texture = g_defaults->projected.Get();
            ctx->SetEntry(texture, 0x14);
            table->AddMatrix(ctx, 0x21, &matrix);
            table->AddVector(ctx, 0x1e, &pos);
        }
        table->Copy(ctx, 0x40, &data, sizeof(data));
    }

    if (list->secondaryLimit) {
        Secondary data;
        memset(&data, 0, sizeof(data));
        int n = list->secondaryCount > 4 ? 4 : list->secondaryCount;
        for (int i = 0; i < n; ++i) {
            Light* light = list->secondary[i];
            data.colors[i] = light->Compute(false);
            Vec3 origin = light->pos;
            data.positions[i].x = origin.x;
            data.positions[i].y = origin.y;
            data.positions[i].z = origin.z;
            float range = light->range;
            data.positions[i].w = range;
            data.ranges[i] = range;
        }
        for (int i = n; i < 4; ++i) {
            static float farAway = g_twoPi * 1000.0f;
            data.positions[i] = Vec4(farAway, farAway, farAway, 0.0f);
        }
        table->Copy(ctx, 0x41, &data, sizeof(data));
    }
    if (list->useBands) {
        table->AddVector(ctx, 0x1a0, &list->ambient);
        table->AddSlot(ctx, 0x1a1, &list->top);
        table->AddSlot(ctx, 0x1a2, &list->bottom);
        Bands bands;
        SH_BuildBandCoefficients(bands.data, list->bands, list->dc);
        table->AddBlock(ctx, 0x23, &bands, 7);
        if (list->cache && list->cacheKey) {
            Vec3 pos = unit->pos;
            if (pos != Vec3::Zero()) {
                Invalidate(unit);
                Guard guard(&cs);
                int index = PopFreeIndex();
                *GetEntry(index) = bands;
                unit->id = Encode(index);
            }
        }
    }
    if (table->mode == 9)
        table->AddMatrix(ctx, 0x33, &transform);
    QueryAndDispatch(ctx, unit, table);
}
