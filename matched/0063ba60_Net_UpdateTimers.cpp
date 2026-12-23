// STATUS: MATCH
// DOES: [Network] Syncs the local user's changed properties and contexts to Live and refreshes the user's skill rating.
// Local-user property and context sync, followed by the asynchronous skill read.
// NOTE: J_ joins and the USER_LOG_J / USER_LOG_F spellings only steer register choice; byte-proven, original wording unknown.
// NOTE: the log macro must be a plain block: do { } while (0) counts as a loop and puts the EH state -1 in ebp.
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    int Threshold() const { return cfg->level; }
    int Level() const { return level; }
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

struct Overlapped {
    bool pending;                                // +0
    void* Begin();                               // 0x668ec0
    bool IsDone();                               // 0x668f70
    int Result();                                // 0x668f80
    void Reset();                                // 0x668ee0
    bool IsPending() { return pending; }
};

struct UserCtx {
    unsigned long logId;                         // +0
    unsigned long contextId;                     // +4
    unsigned long value;                         // +8
    unsigned long liveValue;                     // +0xc
    Overlapped ov;                               // +0x10
    char pad_11[0x30 - 0x11];
    bool synced;                                 // +0x30
    void SetLiveProperty(unsigned long* user);
    void SetLiveContext(unsigned long* user);
    bool IsCurrent() const { return synced && value == liveValue; }
};

struct MemTag {
    int v;
    MemTag(int x) : v(x) {}
    MemTag(const MemTag& o) : v(o.v) {}
};
struct Allocator {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* Alloc(unsigned long size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_alloc;
struct Session { char pad[0x14]; int state; };
extern Session* g_session;
struct TimeStamp {
    unsigned lo, hi;
    TimeStamp() {}
    void Assign(const TimeStamp& t) { lo = t.lo; hi = t.hi; }
    bool Due(const TimeStamp& rhs) const {
        struct { unsigned lo; volatile unsigned hi; } delta;
        delta.lo = lo - rhs.lo;
        delta.hi = 0;
        return delta.lo >= 300000;
    }
    bool Invalid() const { return lo == 0 && hi == 0x80000000; }
};
TimeStamp w_timeGetTime();

typedef unsigned __int64 UserId;
struct Spec {
    unsigned viewId, count;
    unsigned short ids[3];
    void SetSkillFields(unsigned view) {
        viewId = view;
        count = 3;
        ids[0] = 0x3f;
        ids[1] = 0x40;
        ids[2] = 0x3d;
    }
};
struct Column {
    unsigned short id;
    char pad[6];
    unsigned char type;
    union { double f; __int64 i; };
};
struct Row { char pad[0x2c]; Column* columns; };
struct View { char pad[0xc]; Row* rows; };
struct Results {
    unsigned count;
    View* views;
    Column& Get(int i) { return views->rows->columns[i]; }
};
extern "C" unsigned long __stdcall XUserReadStats(
    unsigned titleId, unsigned users, UserId* ids, unsigned views, Spec* specs,
    unsigned long* size, Results* results, void* overlapped);

struct LARGE_ { unsigned long lo; };
template<class T> __forceinline T J2(const T& x) { return x ? x : x; }
template<class T> __forceinline T J3(T x) { T y = x ? x : x; return y ? y : y; }
__forceinline unsigned long PC(const unsigned long& x) { return x; }
__forceinline unsigned long PV(unsigned long x) { unsigned long y = x; return y; }
__forceinline unsigned long PP(const unsigned long* x) { return *x; }
extern LogObj *g_first, *g_refresh, *g_startError, *g_resultError, *g_skill, *g_srm, *g_empty;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define USER_LOG(slot, priority, channel, ...) { \
    LogObj* p = slot; \
    if (!p) { \
        GetCS()->Enter(); \
        p = slot; \
        if (!p) { \
            static LogObj s(priority, channel); \
            p = &s; \
            slot = p; \
        } \
        GetCS()->Leave(); \
    } \
    int threshold = p->cfg->level; \
    if (p->level >= threshold) \
        Log_FormatMessage(p, __VA_ARGS__); \
}

#define USER_LOG_J(slot, priority, channel, ...) { \
    LogObj* p = slot; \
    if (!p) { \
        GetCS()->Enter(); \
        p = slot; \
        if (!p) { \
            static LogObj s(priority, channel); \
            p = &s; \
            slot = p; \
        } \
        GetCS()->Leave(); \
    } \
    int threshold = J_(p->cfg->level); \
    if (p->level >= threshold) \
        Log_FormatMessage(p, __VA_ARGS__); \
}

#define USER_LOG_F(slot, priority, channel, ...) { \
    LogObj* p = slot; \
    if (!p) { \
        GetCS()->Enter(); \
        p = slot; \
        if (!p) { \
            static LogObj s(priority, channel); \
            p = &s; \
            slot = p; \
        } \
        GetCS()->Leave(); \
    } \
    int threshold = p->Threshold(); \
    if (p->Level() >= threshold) \
        Log_FormatMessage(p, __VA_ARGS__); \
}

namespace Netlib {
struct LocalUser {
    char pad[0x50];
    UserId id;
    wchar_t name[32];
    int rating;
    UserCtx props[52], contexts[2];
    unsigned long index;                          // +0xb94
    bool refreshProps, refreshContexts;
    char padB9a[6];
    UserId idCopy;
    double mean, deviation;
    __int64 skill;
    bool dirty;
    unsigned statsId;
    Overlapped job;                               // +0xbc8
    char padBc9[0x1f];
    TimeStamp last;
    unsigned long resultSize;
    Results* results;
    Spec spec;                                    // +0xbf8
    void UpdateTimers();
};
}

// FUNCTION: 0063ba60
void Netlib::LocalUser::UpdateTimers()
{
    if (refreshProps) {
        refreshProps = false;
        for (int i = 0; i < 52; ++i) {
            if (!props[i].IsCurrent())
                props[i].SetLiveProperty(&index);
            if (!props[i].IsCurrent())
                refreshProps = true;
        }
    }
    if (refreshContexts) {
        refreshContexts = false;
        for (int i = 0; i < 2; ++i) {
            if (!contexts[i].IsCurrent())
                contexts[i].SetLiveContext(&index);
            if (!contexts[i].IsCurrent())
                refreshContexts = true;
        }
    }
    if ((rating == 0x80000000 || dirty) && statsId && g_session->state == 9 && !job.pending) {
        TimeStamp now = w_timeGetTime();
        TimeStamp prev = last;
        if (prev.Invalid() || now.Due(prev)) {
            if (prev.Invalid()) {
                USER_LOG(g_first, 1, "local-user", "Reading user #%u's skill for the first time at %u",
                         index, now.lo);
            } else {
                USER_LOG(g_refresh, 1, "local-user", "Refreshing user #%u's skill at %u, last read at %u",
                         index, now.lo, last.lo);
            }
            last.Assign(now);
            spec.viewId = statsId;
            spec.count = 3;
            spec.ids[0] = 0x3f;
            spec.ids[1] = 0x40;
            spec.ids[2] = 0x3d;
            idCopy = J_(id);
            resultSize = 0;
            XUserReadStats(0, 1, &idCopy, 1, &spec, &resultSize, 0, 0);
            Allocator* alloc = g_alloc;
            results = (Results*)alloc->Alloc(resultSize, MemTag(0x4e));
            unsigned long r = XUserReadStats(0, 1, &idCopy, 1, &spec, &resultSize, results, job.Begin());
            if (r != 0x3e5) {
                job.Reset();
                Allocator* owner = g_alloc;
                owner->Free(results, MemTag(0x4e));
                USER_LOG_F(g_startError, 1, "local-user",
                         "unable to read local user skill, XUserReadStats returned 0x%x", r);
            }
        }
    }
    Overlapped* request = &job;
    if (request->pending && request->IsDone()) {
        int r = request->Result();
        if (r) {
            USER_LOG_J(g_resultError, 2, "local-user",
                     "unable to read local user skill, XUserReadStats returned 0x%x", r);
        } else if (results->views && results->count > 0) {
            if (results->views->rows->columns[0].type == 3)
                deviation = results->views->rows->columns[0].f;
            else
                deviation = 0.0;
            if (results->Get(1).type == 3)
                mean = results->Get(1).f;
            else
                mean = 0.0;
            if (results->Get(2).type == 2)
                skill = results->Get(2).i;
            else
                skill = 8;
            // Keep the argument order of the original call despite the labels in its format string.
            USER_LOG(g_skill, 1, "skill", "Skill> Read user skill: Sigma=%f, Mu=%f, TrueSkill=%ld",
                     mean, deviation, skill);
            USER_LOG_J(g_srm, 1, "srm:trueskill", "%S,%f,%f,%d", name, float(mean), float(deviation), int(skill));
            rating = J_((int&)skill);
            dirty = false;
        } else {
            USER_LOG_J(g_empty, 3, "local-user", "unexpected empty stats results when reading local player skill");
        }
        Allocator* owner = g_alloc;
        owner->Free(results, MemTag(0x4e));
        results = 0;
        request->Reset();
    }
}
