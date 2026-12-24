// STATUS: MATCH
// DOES: [Rendering] Goes through the meshes and entries of a portal for a given view volume and handles those inside.
// NAME: sr::srPortal::ProcessVisibleInVolume
struct CriticalSection { unsigned data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);

struct ScopedLock {
    CriticalSection* cs;
    ScopedLock(CriticalSection* p) { cs = p; EnterCriticalSection(p); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

namespace sr {

struct Context {
    char pad[0x2c1];
    bool active;
    int first, second, portal;
};

struct Frustum {
    void Init(Context*);
};

struct Entry {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual Frustum* GetFrustum(Context*, Frustum*, int);
    virtual void Process(Context*, Frustum*, int);
    bool FilterEntryList(Context*, Frustum*, int, int, int&, int&);
};

struct Trigger;

template<class T>
struct List {
    int fields[4];
    struct Iterator {
        List* list;
        void* node;
        Iterator(List* p) : list(p), node(0) { Prune(); }
        void Prune();
        T* Get();
        void Advance();
    };
};

struct srPortal {
    char pad[0xe0];
    List<Trigger> triggers;
    CriticalSection lock;
    char pad108[0x120 - 0x108];
    unsigned short portal, first, mask;
    char pad126[0x154 - 0x126];
    List<Entry> entries;

    bool CheckAndActivate(Trigger*, Context*, Frustum*, int, int);
    void vf31(Context*, Frustum*, int, int);
};

extern bool g_triggersEnabled, g_entriesEnabled, g_trackPortal;
extern int g_accepted, g_rejected, g_visible, g_hidden;

// FUNCTION: 008f01e0
void srPortal::vf31(Context* ctx, Frustum* frustum, int a, int b) {
    if (g_trackPortal) {
        int pp = portal; ctx->portal = pp ? pp : pp;
        int id = first;
        int other = mask ^ id;
        ctx->first = id;
        ctx->second = other;
    }

    if (g_triggersEnabled) {
        if (g_trackPortal)
            ctx->active = true;
        {
            ScopedLock guard(&lock);
            List<Trigger>::Iterator it(&triggers);
            while (Trigger* trigger = it.Get()) {
                it.Advance();
                if (CheckAndActivate(trigger, ctx, frustum, a, b))
                    ++g_accepted;
                else
                    ++g_rejected;
            }
        }
        if (g_trackPortal)
            ctx->active = false;
    }

    if (g_entriesEnabled) {
        List<Entry>::Iterator it(&entries);
        while (Entry* entry = it.Get()) {
            it.Advance();
            int visible = 0, hidden = 0;
            Frustum* child = entry->GetFrustum(ctx, frustum, 0);
            if (child && entry->FilterEntryList(ctx, child, a, b, visible, hidden)) {
                child->Init(ctx);
                entry->Process(ctx, child, 0);
                g_visible += visible;
                g_hidden += hidden;
            }
        }
    }

    if (g_trackPortal) {
        ctx->portal = -1;
        ctx->first = -1;
        ctx->second = -1;
    }
}

} // namespace sr
