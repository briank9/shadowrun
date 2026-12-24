// STATUS: 50.8% - 6 differing instructions: current must be a float (fstp dword, cvtss2sd), but then cl drops the 8-byte frame alignment; as a double it is stored with an extra round trip
// DOES: [Objects] Runs the player's per-frame update: counts down timers and triggers spoken lines when health falls below the warning level, when the player loses or gets a character and when effects end.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                          // 0x11e86d8
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Text { wchar_t* s; void Assign(const wchar_t*); };
struct RefStr : Text { RefStr(const wchar_t* s) { Assign(s); } ~RefStr() throw(); };
struct WS : Text {
    WS(const wchar_t* s) { Assign(s); }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

struct Clock { char pad[0x30]; double now; double p38; double dt; double Now() const { return now; } double Since(double t) const { return now - t; } };
extern Clock* g_clock;
struct Notifier { char pad[0x20]; double delay; char pad28[0x4c-0x28]; float threshold; };
extern Notifier* g_notifier;
struct Data { char pad[0xa4]; float offset; };
struct DataHandle { unsigned h; Data* Get(); };
struct Entry { bool QueryObject(); bool GetState(); };
struct EntryHandle { unsigned h; Entry* Get(); };
struct Biped {
    char pad[0x1c]; DataHandle data;
    char pad20[0x320-0x20]; EntryHandle entry;
    char pad324[0x989 - 0x324]; bool enabled;
    bool IsActive();
    float Read284();
    float Read29c();
    bool Test(int);
};
struct Dispatcher {
    void ResolveAndForward(int, Biped*, Biped*, int, int, int, int, int, int, const Text&, int);
};
Dispatcher* GetDispatcher();

struct HandleEntry { Biped* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Biped* Resolve(HandleEntry* p, const unsigned& h)
{
    HandleEntry* q = p;
    Biped* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return ((HandleEntry&)e).obj;
    return 0;
}

#define SLOT4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define SLOT16(n) SLOT4(n##0) SLOT4(n##1) SLOT4(n##2) SLOT4(n##3)
namespace sr {
struct PlayerBase {
    SLOT16(A) SLOT16(B) SLOT16(C) SLOT16(D)
    virtual void v64(); virtual void v65(); virtual void v66();
    virtual void Update(); virtual void v68(); virtual void v69(); virtual void v70();
    virtual void Notify7(); virtual void Notify8(); virtual void Notify9();
    char pad4[0x11c-4]; unsigned h;
};
struct srPlayer : PlayerBase {
    char pad120[0x208-0x120]; bool flag208, flag209;
    char pad20a[6]; double expiry;
    char pad218[0x250-0x218]; float countdown;
    char pad254[0x290-0x254]; double lastNotice;
    bool flag298, flag299;
    float ratio;
    double lastLow;
    void vf40();
};

// FUNCTION: 0077e310
void srPlayer::vf40()
{
    Biped* actor = Resolve(&g_HandleTable[h & 0xffff], h);
    if (actor) actor->IsActive();
    Update();
    if (flag209 && g_clock->now > expiry) {
        flag208 = false;
        flag209 = false;
    }
    if (countdown != 999.0) {
        float dt = (float)g_clock->dt;
        countdown -= dt;
    }

    Notifier* n = g_notifier;
    if (actor && n) {
        Data* data = actor->data.Get();
        double current = (float)((actor->Read284() - data->offset) / (actor->Read29c() - data->offset));
        double threshold = n->threshold;
        if (current < threshold && ratio >= threshold && g_clock->Now() - lastLow > 2.0) {
            lastLow = g_clock->Now();
            GetDispatcher()->ResolveAndForward(0x69, actor, 0, -1, 0, -1, 0, 0, 0, RefStr(L""), 0);
        }
        ratio = current;
    }
    if (!actor && flag299) {
        GetDispatcher()->ResolveAndForward(0x5a, actor, 0, -1, 0, -1, 0, 0, 0, WS(L""), 0);
        flag299 = false;
    }
    if (actor && actor->enabled && flag298) {
        Entry* e = actor->entry.Get();
        if (!e || e->QueryObject()) {
            GetDispatcher()->ResolveAndForward(0x5b, actor, 0, -1, 0, -1, 0, 0, 0, RefStr(L""), 0);
            flag298 = false;
        }
    } else if (!flag298 && actor) {
        Entry* e = actor->entry.Get();
        if (e && e->GetState()) {
            GetDispatcher()->ResolveAndForward(0x5c, actor, 0, -1, 0, -1, 0, 0, 0, RefStr(L""), 0);
            flag298 = true;
        }
    }
    if (n && actor && g_clock->now - lastNotice > n->delay) {
        if (actor->Test(7)) Notify7();
        else if (actor->Test(8)) Notify8();
        else if (actor->Test(9)) Notify9();
        else return;
        lastNotice = g_clock->now;
    }
}
}
