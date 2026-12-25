// STATUS: MATCH
// NAME: Netlib::InboundFragmentQueue::Insert
// DOES: [Network] Puts a received fragment into its slot of the inbound queue: moves the leading edge forward when needed, ignores an identical duplicate, stops the queue on a mismatch or when no fragment is free, and logs fragments outside the window.
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
    int Threshold() const { int t = cfg->level; return t; }
    bool IsOn() const { int t = Threshold(); return level >= t; }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0
int __cdecl Mem_CompareBytes(const void* a, const void* b, unsigned n);   // 0x636b90

#define QLOG(s_ptr, LVL, ...) { \
    LogObj* p = s_ptr; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = s_ptr; \
        if (p == 0) { \
            static LogObj s(LVL, "inbound-fragment-queue"); \
            p = &s; \
            s_ptr = p; \
        } \
        GetCS()->Leave(); \
    } \
    if (p->IsOn()) Log_FormatMessage(p, __VA_ARGS__); \
}

static LogObj* volatile g_qlog1;   // 0x17b7bcc
static LogObj* volatile g_qlog2;   // 0x17b7bb8
static LogObj* volatile g_qlog3;   // 0x17b7b98
static LogObj* volatile g_qlog4;   // 0x17b7b88
static LogObj* volatile g_qlog5;   // 0x17b7b78
static LogObj* volatile g_qlog6;   // 0x17b7ba8

struct Named {
    virtual void BuildName();
    char name[1];
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
};

struct SeqNum {                                  // 12-bit sequence number
    unsigned v;
    SeqNum() {}
    SeqNum(unsigned x) : v(x) {}
    SeqNum operator+(unsigned n) const { SeqNum r(*this); r.v = (r.v + n) & 0xfff; return r; }
    unsigned operator-(const SeqNum& o) const { unsigned d = v - o.v; return d & 0xfff; }
    bool operator<(const SeqNum& o) const { return v < o.v; }
    bool operator>=(const SeqNum& o) const { return !(*this < o); }
    bool operator==(const SeqNum& o) const { return v == o.v; }
    bool operator!=(const SeqNum& o) const { return !(*this == o); }
};
struct Fragment {
    SeqNum seq;                                // +0
    int pad_4;
    unsigned bits;                               // +8
    unsigned char data[0x20];                    // +0xc
    unsigned Bits() const { return bits; }
    Fragment& Copy(const Fragment& s);           // 0x6713f0
};

struct InboundQueue {
    Named* owner;                                // +0
    SeqNum tail;
    SeqNum head;
    Fragment* slots[0x1000];                     // +0xc
    const char* Name() { return owner->Name(); }
    unsigned Lead() const { return tail.v; }
    unsigned Trail() const { return head.v; }
    Fragment* Get(unsigned i) const { return slots[i]; }
    Fragment*& At(unsigned i) { return slots[i]; }
    const char* NameOOL();                       // 0x670af0 (out-of-line copy of Name)
    Fragment* PopFree();                         // 0x6712b0
    bool Contains(const SeqNum& s) { if (tail >= head) return s >= head && s < tail; return s >= head || s < tail; }
    void Stop(int reason);                       // 0x670c30
    void Insert(Fragment* f);
};

// FUNCTION: 00671430
void InboundQueue::Insert(Fragment* f)
{
    SeqNum seq = f->seq;
    QLOG(g_qlog1, 0, "%s: inserting fragment #%d", Name(), seq.v);
    if (!Contains(seq)) {
        SeqNum next = seq + 1;
        if (next != head && next - head < 0x800) {
            tail = next;
            QLOG(g_qlog2, 0, "%s: extending leading edge to #%d", Name(), next.v);
        }
    }
    if (Contains(seq)) {
        Fragment* s = At(seq.v);
        if (s == 0) {
            At(seq.v) = PopFree();
            Fragment* n = Get(seq.v);
            if (n == 0) {
                QLOG(g_qlog3, 3, "%s: stopping queue: out of memory", Name());
                Stop(4);
                return;
            }
            slots[seq.v]->Copy(*f);
            return;
        }
        unsigned sb = s->bits;
        if (sb == f->bits) {
            if (Mem_CompareBytes(s->data, f->data, (f->Bits() + 7) >> 3) == 0) return;
            QLOG(g_qlog4, 3, "%s: stopping queue: mismatch detected", NameOOL());
        } else {
            QLOG(g_qlog5, 3, "%s: stopping queue: mismatch detected", Name());
        }
        Stop(5);
        return;
    }
    QLOG(g_qlog6, 1, "%s: discarding fragment #%d (leading edge=%d trailing edge=%d)", Name(), seq, Lead(), Trail());
}
