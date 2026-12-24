// STATUS: MATCH
// DOES: [Game modes] Late per-frame update: brings the artifact back to its place after a delay and treats dead players.
// NAME: sr::srGameTypeDeathMatch::LateUpdate
struct Obj { bool HasValidHandle(); };
struct Hnd { Obj* Lookup(); };
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;

#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct srGameType {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9)
    V1(100) V1(101) V1(102) V1(103) V1(104) V1(105)
    virtual bool IsActive();           // 0x1a8
    V1(107) V1(108) V1(109)
    V10(11) V10(12) V10(13) V10(14)
    V1(150) V1(151) V1(152) V1(153)
    virtual void Kill(Obj* o);         // 0x268
    void vf14();
};

struct srGameTypeDeathMatch : srGameType {
    void Notify(int);
    char pad_4[0x54];
    bool b58; char p59[2]; bool b5b; bool b5c;
    char pad_5d[0xa8 - 0x5d];
    int stateA8;
    char pad_ac[0x3e8 - 0xac];
    float delay;
    char pad_3ec[4];
    double startTime;
    bool flag3f8;
    char pad_3f9[7];
    bool flag400;
    char pad_401[0x478 - 0x401];
    Hnd hnd;
    void vf14();
};

// FUNCTION: 00762630
void srGameTypeDeathMatch::vf14()
{
    srGameType::vf14();
    if (b5c && b58 && b5b) {
        Obj* o = hnd.Lookup();
        if (flag3f8 && o)
            Kill(o);
        if (IsActive() && o) {
            if (!o->HasValidHandle() && !flag400 && g_clock->now - startTime >= delay)
                Kill(o);
        }
        if (IsActive() || stateA8 == 5)
            Notify(0);
    }
}
