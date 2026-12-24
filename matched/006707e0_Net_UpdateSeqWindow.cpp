// STATUS: MATCH (was 99.4%): per-branch ReadBits/WriteBits with J_ on the WriteBits address (two-stage hoist gives push n first), J_(g_fragLog), named Stream* t after the bits call
// DOES: [Network] Writes a message piece into a packet or reads it from there.
// NAME: Netlib::FragmentSerializer::Serialize
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 006707e0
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

extern LogObj* g_fragLog;

__forceinline LogObj* FragLog()
{
    LogObj* p = J_(g_fragLog);
    if (p == 0) {
        GetCS()->Enter();
        p = g_fragLog;
        if (p == 0) {
            static LogObj s(1, "fragmentSerializer");
            p = &s;
            g_fragLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct BitBuf { int d; };
struct Stream {
    int pad_0;
    int mode;
    void ReadType(unsigned* p);    // 0x62ed10
    void WriteType(unsigned* p);   // 0x62eb10
    void ReadSeq(unsigned* p);     // 0x62ee50
    void WriteSeq(unsigned* p);    // 0x62ebb0
    void ReadDelta(unsigned* p);   // 0x62ed50
    void WriteDelta(unsigned* p);  // 0x62eb30
    void ReadBool(bool* p);        // 0x65cca0
    void WriteBool(bool* p);       // 0x65cc60
    void ReadCount(unsigned* p);   // 0x62edd0
    void WriteCount(unsigned* p);  // 0x62eb70
    void ReadBits(BitBuf* b, unsigned n);   // 0x65e0b0
    void WriteBits(BitBuf* b, unsigned n);  // 0x65e110
};
struct Frag {
    unsigned seq;
    bool last;
    unsigned bits;
    BitBuf data;
    BitBuf* Data() { return &data; }
};
__forceinline unsigned SeqNext(unsigned a) { return (a + 1) & 0xfff; }
__forceinline unsigned SeqAdd(int a, int b) { return (a + b) & 0xfff; }
struct SeqWindow {
    Stream* s;
    unsigned seq;
    void Update(Frag* f);
};

void SeqWindow::Update(Frag* f)
{
    struct { unsigned type, nseq, delta, count; } h;
    h.type = 0x80000000;
    h.nseq = 0x80000000;
    h.delta = 0x80000000;
    bool last = false;
    h.count = 0x80000000;
    if (s->mode == 3) {
        h.nseq = f->seq;
        unsigned d;
        if (seq == 0x80000000 || (d = (h.nseq - seq) & 0xfff) == 0x80000000 || d > 0x10)
            h.type = 1;
        else if (d > 1) {
            h.type = 2;
            h.delta = (d - 1) & 0xfff;
        } else
            h.type = 3;
        last = f->last;
        if (last)
            h.count = f->bits - 1;
    }
    if (s->mode == 2) s->ReadType(&h.type); else s->WriteType(&h.type);
    if (h.type == 1) {
        if (s->mode == 2) s->ReadSeq(&h.nseq); else s->WriteSeq(&h.nseq);
    } else if (h.type == 2) {
        if (s->mode == 2) s->ReadDelta(&h.delta); else s->WriteDelta(&h.delta);
        { int t = (int)SeqNext(seq); h.nseq = SeqAdd(t, h.delta); }
    } else {
        h.nseq = SeqNext(seq);
    }
    if (s->mode == 2) s->ReadBool(&last); else s->WriteBool(&last);
    unsigned n;
    if (last) {
        if (s->mode == 2) {
            s->ReadCount(&h.count);
            n = h.count + 1;
        } else {
            s->WriteCount(&h.count);
            n = h.count + 1;
        }
    } else
        n = 0x100;
    if (s->mode == 2) s->ReadBits(&f->data, n); else s->WriteBits(J_(&f->data), n);
    Stream* t = s;
    if (t->mode == 2) {
        f->seq = h.nseq;
        f->bits = n;
        if (last)
            f->last = true;
    }
    seq = h.nseq;
    LogObj* p = FragLog();
    if (p->level >= p->cfg->level) {
        const char* m = "is last";
        if (!f->last) m = "is not last";
        Log_FormatMessage(p, "fragment #%d, size %u, %s", J_(f->seq), (f->bits + 7) >> 3, m);
    }
}
