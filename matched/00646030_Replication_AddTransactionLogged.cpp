// STATUS: MATCH (hkBool done-flag loop + volatile tail read in PopFront; 8-byte Id struct with post-increment operator, `Id id = next++; next.hi = 0; t->id = id;`)
// DOES: [Network] Records a change of the shared network data, numbers it and carries it out.
// NAME: Netlib::Hive::AddTransaction
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_replLog;                        // 0x153d198

__forceinline LogObj* ReplLog()
{
    LogObj* p = g_replLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_replLog;
        if (p == 0) {
            static LogObj s(1, "replication:status");
            p = &s;
            g_replLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Id { unsigned lo, hi; Id operator++(int){ Id r = *this; ++*(unsigned __int64*)this; return r; } };
struct TxType { int pad_0[2]; const char* name; };
struct Replicator;
struct Transaction {
    virtual void Destroy(int flags);
    virtual void v1();
    virtual void Apply(int ctx);
    virtual void Attach(Replicator* r);
    int pad_4;
    TxType* type;          // +8
    int pad_c;
    Id id;                 // +0x10
};

struct Replicator {
    int pad_0[2];
    int ctx;               // +8
    unsigned cap;          // +0xc
    bool empty;            // +0x10
    unsigned head;         // +0x14
    unsigned tail;         // +0x18
    Transaction** data;    // +0x1c
    Id next;               // +0x20
    bool Full() const { return !empty && head == tail; }
    void PopFront() { Transaction* o = data[*(volatile unsigned*)&tail]; if (o) o->Destroy(1); tail = (tail + 1) % cap; empty = head == tail; }
    void AddTransaction(Transaction* t);
};

// FUNCTION: 00646030
void Replicator::AddTransaction(Transaction* t)
{
    hkBool done = false;
    do {
        if (done) break;
        if (empty || head != tail) { done = true; continue; }
        PopFront();
    } while (true);
    Id id = next++;
    next.hi = 0;
    t->id = id;
    data[head] = t;
    empty = false;
    head = (head + 1) % cap;
    LogObj* p = ReplLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "adding transaction number %d of type %s", ((unsigned*)&t->id)[0], ((unsigned*)&t->id)[1], t->type->name);
    }
    int c = ctx;
    t->Apply(c);
    t->Attach(this);
}
