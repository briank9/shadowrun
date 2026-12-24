// STATUS: MATCH
// DOES: [Network] Probably: remembers the key of the old match when the match moves to another host.
// NAME: PCNetwork_SaveOldGameKey
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_partyCh;

struct Addr10 { unsigned char set; unsigned char pad; short s[4]; };
struct Addr18 { unsigned char set; unsigned char pad; short s[8]; };

struct KeySrc {
    Addr10 a;                // +0
    Addr18 b;                // +0xa
    char pad_1c[0x124 - 0x1c];
    bool have;               // +0x124
};

struct Keypair {
    virtual void Generate();
    __forceinline void Set(const KeySrc& s)
    {
        bool h = s.have;
        if (h) {
            str[0] = 0;
            a = s.a;
            b = s.b;
        } else {
            a.set = 1;
            b.set = 1;
        }
    }
    char str[0x40];          // +4
    Addr10 a;                // +0x44
    Addr18 b;                // +0x4e
};

struct GameAuth {
    char pad_0[0x68];
    int state;                   // +0x68
    char pad_6c[0xfcc - 0x6c];
    KeySrc src;                  // +0xfcc
    char pad_10f2[0x12dd - 0x10f2];
    bool changed;                // +0x12dd
    char pad_12de[2];
    Keypair key;                 // +0x12e0
    void SaveKeypairOnChange();
};

// FUNCTION: 00690da0
void GameAuth::SaveKeypairOnChange()
{
    if (state == 7) {
        changed = true;
        Keypair* k = &key;
        k->Set(src);
        LogChannel* ch = g_partyCh;
        if (!ch) {
            LogLock();
            ch = g_partyCh;
            if (!ch) {
                static LogChannel s_ch(1, "party");
                ch = &s_ch;
                g_partyCh = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled()) {
            if (k->str[0] == 0)
                k->Generate();
            Log_FormatMessage(ch, "GameAuthority changed, saving old keypair: %s", k->str);
        }
    }
}
