// STATUS: 55.1% exact size, 59 wrong rows, 6 with registers and slots masked (older version 55.5% and 65); left: one pointer should be spilled and the slot result should be in ebp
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
    int threshold = p->cfg->level; if (p->level >= threshold) Log_FormatMessage(p, __VA_ARGS__); \
}

#define QLOGB(s_ptr, LVL, ...) { \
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
    if (p->level >= p->cfg->level) Log_FormatMessage(p, __VA_ARGS__); \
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

struct Fragment {
    unsigned seq;                                // +0
    int pad_4;
    unsigned bits;                               // +8
    unsigned char data[0x20];                    // +0xc
    Fragment& Copy(const Fragment& s);           // 0x6713f0
};

struct InboundQueue {
    Named* owner;                                // +0
    unsigned tail;                               // +4
    unsigned head;                               // +8
    Fragment* slots[0x1000];                     // +0xc
    const char* Name() { return owner->Name(); }
    unsigned Lead() const { return tail; }
    unsigned Trail() const { return head; }
    const char* NameOOL();                       // 0x670af0 (out-of-line copy of Name)
    bool Contains(unsigned s) {
        if (tail >= head) return s >= head && s < tail;
        return s >= head || s < tail;
    }
    Fragment* PopFree();                         // 0x6712b0
    void Stop(int reason);                       // 0x670c30
    void Insert(Fragment* f);
};

// FUNCTION: 00671430
void InboundQueue::Insert(Fragment* f)
{
    unsigned seq = f->seq;
    QLOG(g_qlog1, 0, "%s: inserting fragment #%d", Name(), seq);
    if (!Contains(f->seq)) {
        unsigned next = (seq + 1) & 0xfff;
        if (next != head && ((next - head) & 0xfff) < 0x800) {
            tail = next;
            QLOG(g_qlog2, 0, "%s: extending leading edge to #%d", Name(), next);
        }
    }
    if (Contains(seq)) {
        Fragment* s = slots[seq];
        if (s == 0) {
            Fragment* n = PopFree();
            slots[seq] = n;
            if (n == 0) {
                QLOGB(g_qlog3, 3, "%s: stopping queue: out of memory", Name());
                Stop(4);
                return;
            }
            n->Copy(*f);
            return;
        }
        unsigned sb = s->bits;
        if (sb == f->bits) {
            if (Mem_CompareBytes(s->data, f->data, (f->bits + 7) >> 3) == 0) return;
            QLOGB(g_qlog4, 3, "%s: stopping queue: mismatch detected", NameOOL());
        } else {
            QLOGB(g_qlog5, 3, "%s: stopping queue: mismatch detected", Name());
        }
        Stop(5);
        return;
    }
    QLOGB(g_qlog6, 1, "%s: discarding fragment #%d (leading edge=%d trailing edge=%d)", Name(), seq, Lead(), Trail());
}
