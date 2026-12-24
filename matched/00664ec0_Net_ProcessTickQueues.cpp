// STATUS: MATCH
// DOES: [Debug] Moves the packets of a network port through the simulation of a bad connection.
// NAME: Netlib::Sprocket::UpdateSimulation
struct Raw { unsigned lo; int hi; };
struct Tm64 { unsigned lo; int hi; Tm64& operator=(const Raw& o){ lo=o.lo; hi=o.hi; return *this; } };
Raw* __cdecl w_timeGetTime(Raw* out);

struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);

struct Lock { CRITICAL_SECTION_* cs; Lock(CRITICAL_SECTION_* c) : cs(c) { EnterCriticalSection(cs); } ~Lock() { LeaveCriticalSection(cs); } };

struct Pkt { char pad[0x18]; unsigned size; char pad1c[0x38 - 0x1c]; Tm64 t38; Tm64 t40; };

struct Stats { int d; void Add(unsigned n); };

struct Queue {
    int w;
    int r;
    int pad8;
    Pkt* data[128];
    CRITICAL_SECTION_ cs;
    bool Empty() { return w == r; }
    bool Full() { return ((w + 1) & 0x7f) == r; }
    void Push(Pkt* p) { Lock l(&cs); data[w] = p; w = (w + 1) & 0x7f; }
    Pkt* Pop() { Lock l(&cs); Pkt* p = data[r]; r = (r + 1) & 0x7f; return p; }
};

struct Timer {
    char pad_0[0x10];
    Tm64 last;
    int pad18;
    float rate;
    float elapsed;
    int pad24;
    int count;
    char pad2c[0x4030 - 0x2c];
    bool UpdateAndCheckDue();
    Pkt* Pop();
    void Enqueue(Pkt* p);
    void Update(Raw& t) {
        if (count != 0) {
            w_timeGetTime(&t);
            elapsed = (float)(int)(t.lo - last.lo) * rate / 1000.0 + elapsed;
            last = t;
        }
    }
};

struct Net {
    Stats stats0;
    char pad4[0x190 - 4];
    Stats stats;
    char pad194[0x2340 - 0x194];
    Queue q1;
    Queue q2;
    Timer timer2;
    Timer timer1;
    void ProcessTickQueues();
};

// FUNCTION: 00664ec0
void Net::ProcessTickQueues() {
    Raw now;
    timer1.Update(now);
    while (!timer1.UpdateAndCheckDue() && !q2.Full()) {
        Pkt* p = timer1.Pop();
        p->t40 = *w_timeGetTime(&now);
        stats.Add((p->size + 7) >> 3);
        q2.Push(p);
    }
    timer2.Update(now);
    while (!q1.Empty()) {
        Pkt* p = q1.Pop();
        p->t38 = *w_timeGetTime(&now);
        stats0.Add((p->size + 7) >> 3);
        timer2.Enqueue(p);
    }
}
