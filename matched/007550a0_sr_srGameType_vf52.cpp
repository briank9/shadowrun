// STATUS: MATCH
// DOES: [Game modes] After a round: waits up to 5 seconds until all clients are ready, then goes on.
// NAME: sr::srGameType::StepAfterRound
struct GameClientHolder {
    char pad_0[0xb8];
    struct DyconetClientBase* client;   // +0xb8
    GameClientHolder* next;             // +0xbc
};
struct NetSession {
    char pad_0[0xbc];
    GameClientHolder* first;            // +0xbc
};
struct NetMgr {
    void Sync();                        // 0x680cd0
    NetSession* GetSession();           // 0x641a80
};
extern NetMgr g_netMgr;                 // 0x193e520
extern int g_netState;                  // 0x193e588
struct TimeInfo { char pad_0[0xbb8]; double lastTime; };
extern TimeInfo* g_timeInfo;            // 0x193f658

namespace Netlib {
struct DyconetClient {
    virtual void d0();
    virtual void d1();
    virtual bool IsActive();
};
}
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad_4[0xb2c - 4];
    int state;                          // +0xb2c
    int sub;                            // +0xb30
};
}
struct DyconetClientBase : Netlib::DyconetClient {};

namespace Adept {
struct GameTypeRounds {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void v33();                // 0x84
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual double GetTime();          // 0x12c
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92();
    virtual void s93();
    virtual void s94();
    virtual void s95();
    virtual void s96();
    virtual void s97();
    virtual void s98();
    virtual void s99();
    virtual void s100();
    virtual void s101();
    virtual void s102();
    virtual void s103();
    virtual void Restart();            // 0x1a0
    char pad_4[0x5b - 4];
    char active;                        // +0x5b
    void vf52();                        // 0x51dbc0
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
    char pad_5c[0x20a - 0x5c];
    bool flag20a;                       // +0x20a
    void vf52();
};

// FUNCTION: 007550a0
void srGameType::vf52()
{
    Adept::GameTypeRounds::vf52();
    flag20a = false;
    double now = GetTime();
    v33();
    if (!active)
        return;
    bool idle = true;
    if (g_netState == 7) {
        TimeInfo* ti = g_timeInfo;
        g_netMgr.Sync();
        NetSession* s = g_netMgr.GetSession();
        GameClientHolder* n = s->first;
        GameClientHolder* end = (GameClientHolder*)((char*)s + 0xc4);
        while (n != end) {
            PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>((Netlib::DyconetClient*)n->client);
            n = n->next;
            if (c->IsActive() && c->state == 5 && c->sub != 6)
                idle = false;
        }
        if (!(now - ti->lastTime > 5.0) && !idle)
            return;
    }
    Restart();
}
}
