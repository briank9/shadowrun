// STATUS: MATCH
// DOES: [Network] Puts the pieces of the next complete message together and reads the message.
// NAME: Netlib::InboundFragmentQueue::TakeNextMessage
// FILLER: J_ value joins on two log arguments are a no-code knob (the original loads them before the inline Name() call)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
void* __cdecl Mem_Move(void*, const void*, unsigned);   // 0x636b70
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj *g_log1, *g_log2, *g_log3, *g_log4, *g_log5;

#define LAZY_LOG(var, g, a, n)                  \
    LogObj* var = g;                            \
    if (var == 0) {                             \
        GetCS()->Enter();                       \
        var = g;                                \
        if (var == 0) {                         \
            static LogObj s(a, n);              \
            var = &s;                           \
            g = var;                            \
        }                                       \
        GetCS()->Leave();                       \
    }

struct Bitstream {
    int pad0[2];
    unsigned char* data;     // +0x08
    int pad1[3];
    unsigned int bits;       // +0x18
    int pad2[5];
    char pad30;
    bool error;              // +0x31
    short pad32;
    int pad3;
    Bitstream(unsigned int size, unsigned int a, unsigned int b);   // 0x65e170
    ~Bitstream();                                       // 0x65df80
    void BeginRead();                                   // 0x65d160
    void ReadClass(unsigned*);                          // 0x62f230
    void EndRead();                                     // 0x65d1c0
};

struct Named {
    virtual void BuildName();
    char name[1];
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
};

struct MessageClass {
    virtual void v0();
    virtual int Dispatch(Bitstream* bs, Named* owner);
    int pad4[2];
    const char* name;        // +0xc
};
struct Registry { MessageClass* Find(unsigned); }; // 0x667ba0
Registry* GetRegistry(); // 0x6678f0

struct Fragment {
    int pad0;
    bool last;               // +4
    unsigned bits;           // +8
    unsigned char data[0x20];// +0xc
    bool queued;             // +0x2c
};
struct FragPool { int count; Fragment* items[1]; };
extern FragPool g_inFragPool;                      // 0x17b7bd0

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
};

struct InboundQueue {
    Named* owner;                                // +0
    unsigned tail;                               // +4
    unsigned head;                               // +8
    Fragment* slots[0x1000];                     // +0xc
    int FlushPackedMessages();
    __forceinline void ClearSlot(unsigned h) { slots[h] = 0; }
};

__forceinline void Advance(unsigned& v) { v = (v + 1) & 0xfff; }

// FUNCTION: 00670e00
int InboundQueue::FlushPackedMessages()
{
    int result = 0;
    unsigned total = 0;
    bool gap = false;
    bool complete = false;
    for (unsigned i = head, t = tail; i != t; i = (i + 1) & 0xfff) {
        if (gap || complete) break;
        Fragment* f = slots[i];
        if (f == 0) {
            gap = true;
        } else {
            total += (f->bits + 7) >> 3;
            if (f->last) complete = true;
        }
    }
    if (complete) {

    Bitstream bs(total, total + 0x10, 0);
    unsigned offset = 0;
    for (unsigned h = head; h != tail && offset != total; ) {
        Fragment* f = slots[h];
        Mem_Move(bs.data + offset, f->data, (f->bits + 7) >> 3);
        offset += (f->bits + 7) >> 3;
        f->queued = false;
        g_inFragPool.items[--g_inFragPool.count] = f;
        ClearSlot(head);
        Advance(head);
        h = head;
    }
    {
        LAZY_LOG(p, g_log1, 0, "inbound-fragment-queue");
        int level = p->cfg->level; if (p->level >= level)
            Log_FormatMessage(p, "%s: trailing edge moved to #%d", owner->Name(), J_(head)); // FILLER: see the header
    }
    unsigned classId = 0x80000000;
    bs.BeginRead();
    bs.ReadClass(&classId);
    if (!bs.error) {
        MessageClass* cls = GetRegistry()->Find(classId);
        result = (int)cls;
        {
            LAZY_LOG(p, g_log2, 0, "inbound-fragment-queue");
            int level = p->cfg->level; if (p->level >= level)
                Log_FormatMessage(p, "%s: read message '%s' of size %u", owner->Name(), J_(cls->name), total); // FILLER: see the header
        }
        result = cls->Dispatch(&bs, owner);
        if (result) {
            LAZY_LOG(p, g_log3, 0, "inbound-fragment-queue");
            int level = p->cfg->level; if (p->level >= level)
                Log_FormatMessage(p, "%s: removed pipe message '%s' inbound queue", owner->Name(), J_(cls->name)); // FILLER: see the header
        } else {
            LAZY_LOG(p, g_log4, 3, "inbound-fragment-queue");
            int level = p->cfg->level; if (p->level >= level)
                Log_FormatMessage(p, "%s: failed to build pipe message '%s' from stream", owner->Name(), J_(cls->name)); // FILLER: see the header
        }
        bs.EndRead();
    } else {
        LAZY_LOG(p, g_log5, 3, "inbound-fragment-queue");
        int level = p->cfg->level; if (p->level >= level)
            Log_FormatMessage(p, "%s: failed to read message class identifier, message was too small", owner->Name());
    }
    }
    return result;
}
