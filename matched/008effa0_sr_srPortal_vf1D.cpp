// STATUS: MATCH
// DOES: [Rendering] Goes through the meshes and entries of a portal and handles those in view.
// NAME: sr::srPortal::ProcessVisible
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Guard {
    CriticalSection* cs;
    Guard(CriticalSection* c) : cs(c) { EnterCriticalSection(c); }
    ~Guard() { LeaveCriticalSection(cs); }
};

struct __declspec(align(16)) Bounds {
    float x, y, z, w;
    Bounds(float v) : x(v), y(v), z(v), w(v) {}
};
struct Context {
    char pad[0x2c1];
    bool active;
    int field2c4, field2c8, field2cc;
};
struct Target { void InitOnce(Context*); };
struct Trigger {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void vf0E() = 0;
    virtual void vf0F() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf1A() = 0;
    virtual void vf1B() = 0;
    virtual Target* Find(Context*, void*, int);
    virtual void Activate(Context*, Target*, int);
    bool Filter(Context*, Target*, int, Bounds*, int*, int*);
};

template<class T> struct List {
    char data[0x10];
    struct Iterator {
        List* list;
        int index;
        Iterator(List* l) : list(l), index(0) { Init(); }
        void Init();
        T* Get();
        void Next();
    };
};
struct Entry;
extern bool g_firstPass, g_secondPass, g_trackPortal;
extern int g_accepted, g_rejected, g_visible, g_hidden;
namespace sr {
struct srPortal {
    char pad[0xe0];
    List<Entry> entries;
    CriticalSection cs;
    char pad108[0x120 - 0x108];
    unsigned short id, key, mask;
    char pad126[0x154 - 0x126];
    List<Trigger> triggers;
    bool CheckAndActivate(Entry*, Context*, void*, int, Bounds*);
    void vf1D(Context*, void*, int);
};

// FUNCTION: 008effa0
void srPortal::vf1D(Context* ctx, void* data, int unused) {
    if (g_trackPortal) {
        int tile = id;
        ctx->field2cc = tile;
        unsigned k = key, m = mask;
        ctx->field2c4 = k;
        ctx->field2c8 = m ^ k;
    }
    Bounds bounds(0.0001f);
    if (g_firstPass) {
        if (g_trackPortal) ctx->active = true;
        {
            Guard lock(&cs);
            List<Entry>::Iterator it(&entries);
            while (Entry* e = it.Get()) {
                it.Next();
                if (CheckAndActivate(e, ctx, data, 0, &bounds))
                    ++g_accepted;
                else
                    ++g_rejected;
            }
        }
        if (g_trackPortal) ctx->active = false;
    }
    if (g_secondPass) {
        List<Trigger>::Iterator it(&triggers);
        while (Trigger* t = it.Get()) {
            it.Next();
            int visible = 0, hidden = 0;
            Target* target = t->Find(ctx, data, 0);
            if (target && t->Filter(ctx, target, 0, &bounds, &visible, &hidden)) {
                target->InitOnce(ctx);
                t->Activate(ctx, target, 0);
                g_visible += visible;
                g_hidden += hidden;
            }
        }
    }
    if (g_trackPortal) {
        ctx->field2cc = -1;
        ctx->field2c4 = -1;
        ctx->field2c8 = -1;
    }
}
}
