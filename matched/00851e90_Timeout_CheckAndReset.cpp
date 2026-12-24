// STATUS: MATCH
// DOES: [AI] Ends the help of the reserve group after a time or when the artifact has changed hands.
// NAME: sr::teame_ctfAttack::UpdateHelp
// sr::teame_ctfAttack helper: if the team check passes and the timer/flag state calls for it, reset the 2nd entry.
struct Entry { void Reset(); };   // 0x846f70
struct List { Entry* GetNthValidEntry(int n); };   // 0x480a20
struct Team {
    char pad_0[0x8c];
    List list;             // +0x8c
    int Check(int a, int b);   // 0x843de0
};
struct Sub { char d[4]; int Get(); };     // 0x8438e0
struct TimeInfo { char pad_0[0x30]; double now; };
extern TimeInfo* g_time;   // 0x126deec
extern const double g_timeout;

struct HandleEntry { Team* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Team* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Team* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace sr {
struct teame_ctfAttack {
    char pad_0[0x40];
    unsigned h;            // +0x40
    char pad_44[0x120 - 0x44];
    Sub sub;               // +0x120
    char pad_124[3];
    bool b127;             // +0x127
    char pad_128[4];
    int f12c;              // +0x12c
    double t130;           // +0x130
    char pad_138[2];
    bool b13a;             // +0x13a
    void f851e90();
};
}

// FUNCTION: 00851e90
void sr::teame_ctfAttack::f851e90()
{
    Team* t = Resolve(&g_HandleTable[h & 0xffff], h);
    if (!t->Check(1, 0)) return;
    Entry* e = t->list.GetNthValidEntry(2);
    if (f12c == 0) { e->Reset(); b13a = false; return; }
    int r = sub.Get();
    if (b127 && r == 0) { e->Reset(); b13a = false; return; }
    if (!b127 && r != 0) { e->Reset(); b13a = false; return; }
    if (g_time->now - t130 > g_timeout) { e->Reset(); b13a = false; }
}
