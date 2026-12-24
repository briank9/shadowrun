// STATUS: MATCH
// DOES: [Network] Sends the waiting match results of the players to LIVE for their skill values, one after the other.
// NAME: Netlib::StatisticsWriter::Update
struct CS { void Enter(); void Leave(); };
CS* GetCS();
struct LogCfg { char pad[0x20c]; int level; };
struct LogObj {
    int pad; LogCfg* cfg; int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void Log_FormatMessage(LogObj*, const char*, ...);

extern LogObj *g_unknown, *g_reported, *g_failed, *g_error;
static LogObj *g_submit;

#define LAZYLOG(g, level, name) \
    LogObj* p = g; \
    if (!p) { \
        GetCS()->Enter(); \
        p = g; \
        if (!p) { \
            static LogObj log(level, name); \
            p = &log; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

struct Overlapped {
    bool active;
    char pad[3]; int data[8];
    bool Completed();
    unsigned Result();
    unsigned ExtendedError();
    void* Start();
    void Clear();
};

struct Property {
    unsigned id, pad;
    char type;
    union { int number; double real; } data;
};
struct View {
    unsigned id, count;
    Property* properties;
};
struct Record {
    int session, id;
    char moniker[0x48];
    unsigned __int64 user;
    View view;
    Property properties[4];
    Record(const Record&);
};
struct Node { Record value; Node* next; Node* prev; };
struct Iter { Node* node; Iter(Node* n) : node(n) {} };
struct Pending {
    Node head, end;
    unsigned count;
    Iter Erase(Iter);
};
struct StatisticsWriter {
    bool enabled;
    Overlapped request;
    void* session;
    Pending queue;
    unsigned __int64 user;
    unsigned count;
    View view;
    Property properties[4];
    void UpdateSkillEntry();
};

unsigned __stdcall WriteStats(void*, unsigned __int64, unsigned, View*, void*);

template<class T> inline T Tn(T x) { return x ? x : x; }
// FUNCTION: 006681e0
void StatisticsWriter::UpdateSkillEntry() {
    if (!enabled) return;
    if (request.active) {
        if (!request.Completed()) return;
        unsigned result = request.Result();
        if (result == 0x80159003) {
            LAZYLOG(g_unknown, 3, "StatisticsWriter")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "Failed to write statistics for unknown user ID%0x. Probably a JIP.", user);
        } else if (result == 0) {
            LAZYLOG(g_reported, 1, "skill")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "Skill> Successfully reported result of %d for user ID%0x on team %d",
                    properties[0].data.number, user, properties[1].data.number);
        } else {
            LAZYLOG(g_failed, 3, "StatisticsWriter")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "Failed to write statistics for user ID%0x with error %u, extended error 0x%0x",
                    user, result, request.ExtendedError());
        }
        request.Clear();
    } else if (queue.count > 0) {
        Iter it(queue.head.next);
        Record entry(it.node->value);
        queue.Erase(it);
        user = entry.user;
        count = 1;
        view = entry.view;
        LogObj* p = Tn(g_submit);
        view.properties = properties;
        properties[0] = entry.properties[0];
        properties[1] = entry.properties[1];
        properties[2] = entry.properties[2];
        properties[3] = entry.properties[3];
        if (!p) {
            GetCS()->Enter();
            p = g_submit;
            if (!p) {
                static LogObj log(1, "skill");
                p = &log;
                g_submit = p;
            }
            GetCS()->Leave();
        }
        int minimum = p->cfg->level;
        if (p->level >= minimum)
            Log_FormatMessage(p, "Skill> Submitting result of %d for user ID%0x on team %d to Live",
                properties[0].data.number, user, properties[1].data.number);
        unsigned result = WriteStats(session, user, count, &view, request.Start());
        if (result != 0x3e5) {
            LAZYLOG(g_error, 3, "StatisticsWriter")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "Failed to write stats for user with ID:%0x ( Error: %u )", user, result);
            request.Clear();
        }
    }
}
