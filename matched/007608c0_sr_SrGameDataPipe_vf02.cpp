// STATUS: MATCH
// DOES: [Network] Writes the changes of the world into a network packet.
// NAME: sr::SrGameDataPipe::Write
// named App* local for g_app, flags bit 4 via p->Bit4() (no fl local), per-branch player reads (cl head-merges them), J_ on GPlayer() in the else arm
// sr::SrGameDataPipe::vf02: writes the game-data header (flag + 14-bit length), lets the holder fill the payload,
// patches the length or logs an overrun, and rewinds when nothing was written.
template<class T> inline T J_(T x){ return x ? x : x; }
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool HasPendingWork();                  // 0x43e760
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_pipeCh1;   // 0x1954114
extern LogChannel* g_pipeCh2;   // 0x1954100

struct BitStream {
    char pad_0[0x14];
    int pos;                       // +0x14
    int Pos() const { return pos; }
    int f18;                       // +0x18
    char pad_1c[4];
    int f20;                       // +0x20
    char pad_24[0x31 - 0x24];
    char overrun;                  // +0x31
    void WriteBool(bool* b);       // 0x65cc60
    void Write14(unsigned* n);     // 0x62ebd0
    void SetPosition(int p);       // 0x65dfc0
    __forceinline void Patch14(int at, unsigned v) { int e = pos; pos = at; Write14(&v); pos = e; }
};

struct Player;
struct Info { char pad_0[8]; char b8; char b9; };
struct Table { char pad_0[0x14]; int f14; char pad_18[0x6c - 0x18]; Info* arr[1]; Info* At(int i) { return arr[i]; } };
struct Holder {
    Table* ReadFirst();                            // 0x85b5a0
    bool Send(BitStream* s, int a, Player* p);     // 0x861760
};
struct Player {
    char pad_0[0xdc];
    int idx;                       // +0xdc
    int Idx() const { return idx; }
    char pad_e0[0x1b0 - 0xe0];
    char b1b0;                     // +0x1b0
    char b1b1;                     // +0x1b1
    char pad_1b2[0xb28 - 0x1b2];
    volatile unsigned flags;       // +0xb28
    char pad_b2c[0xbb4 - 0xb2c];
    Holder* holder;                // +0xbb4
    Holder* GetHolder() const { return holder; }
    bool Bit4() const { return ((flags >> 4) & 1) != 0; }
    bool Bit3() const { return ((flags >> 3) & 1) != 0; }
};
struct Mgr1 { char pad_0[0x19c]; Holder* holder; };     // +0x19c
extern Mgr1* g_mgr1;             // 0x1279074
extern Player* g_player;         // 0x193f658
inline Player* GPlayer() { return g_player; }

struct Game {
    int* GetSub();                 // 0x680cd0
    bool GetFlag();                // 0x63d190
};
extern Game g_game;              // 0x193e520

struct Mode;
extern Mode g_modeA;             // 0x1942ce0
extern Mode g_modeB;             // 0x1942ca0
struct App { char pad_0[0xd4]; Mode* mode; };
extern App* g_app;               // 0x1277b7c


namespace sr {
struct SrGameDataPipe {
    virtual void v0();
    char pad_4[0xc];
    Player* player;                // +0x10
    void vf02(int a, int b, BitStream* s);
};
}

// FUNCTION: 007608c0
void sr::SrGameDataPipe::vf02(int a, int b, BitStream* s)
{
    int saved = s->pos;
    s->f20 -= 9;
    s->f18 += 9;
    bool flag = true;
    s->WriteBool(&flag);
    flag = false;
    int lenPos = s->pos;
    unsigned n = 0;
    s->Write14(&n);
    int start = s->pos;
    App* app = g_app;
    if (app->mode == &g_modeA || app->mode == &g_modeB) {
        if (*g_game.GetSub() == 3) {
            if (g_game.GetFlag()) {
                Player* p = player;
                Holder* h0 = p->holder;
                if (p->Bit4() && p->b1b0 == 0 && p->Bit3() && h0->ReadFirst() != 0) {
                    Holder* h = g_mgr1->holder;
                    Table* t = h->ReadFirst();
                    Player* p2 = player;
                    Info* e = t->arr[p2->Idx()];
                    if (e != 0 && (e->b8 != 0 || e->b9 != 0)) {
                        flag = h->Send(s, 0, p2);
                    } else {
                        LogChannel* ch = g_pipeCh1;
                        if (!ch) {
                            LogLock();
                            ch = g_pipeCh1;
                            if (!ch) {
                                static LogChannel s_ch1(3, "srGameDataPipe");
                                ch = &s_ch1;
                                g_pipeCh1 = ch;
                            }
                            LogUnlock();
                        }
                        if (ch->HasPendingWork())
                            Log_FormatMessage(ch, "Can't send net update packet with the encode packet still queued : %d", t->f14);
                    }
                }
            } else {
                if (player->b1b1 != 0) {
                    Holder* h = J_(GPlayer())->holder;
                    if (h->ReadFirst() != 0)
                        flag = h->Send(s, 1, 0);
                }
            }
        }
    }
    if (s->overrun != 0) {
        flag = false;
        LogChannel* ch = g_pipeCh2;
        if (!ch) {
            LogLock();
            ch = g_pipeCh2;
            if (!ch) {
                static LogChannel s_ch2(3, "srGameDataPipe");
                ch = &s_ch2;
                g_pipeCh2 = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "overrun encountered");
    } else {
        int end = s->Pos();
        n = end - start;
        s->pos = lenPos;
        s->Write14(&n);
        s->pos = end;
    }
    if (!flag) {
        s->SetPosition(saved);
        s->WriteBool(&flag);
    }
}
