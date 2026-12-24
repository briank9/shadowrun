// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Player] Writes to the log that a player has left and tells the player object about it.
// NAME: Player_OnDropped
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
extern LogChannel* g_pdCh;   // 0x1943070

struct Entry { void OnDropped(); };   // 0x77cbb0
struct Pool {
    char pad_0[0x10d];
    bool f10d;
    Entry* FindMatchingEntry(void* o);   // 0x4ec4e0
};
extern Pool* g_pool;                     // 0x1279074

struct Player {
    char pad_0[0x58];
    char key58[0x9c];                    // +0x58
    wchar_t gtag[0x4c];                  // +0xf4
    int f18c;                            // +0x18c
    char pad_190[0x1d4 - 0x190];
    int f1d4;                            // +0x1d4
};

// FUNCTION: 0072ca80
void Class_LogPlayerDropped(Player* p)
{
    int a = p->f1d4 != 0x80000000 ? p->f1d4 : 0;
    int b = 3;
    if (p->f18c != 0x80000000) b = p->f18c;
    LogChannel* ch = g_pdCh;
    if (!ch) {
        LogLock();
        ch = g_pdCh;
        if (!ch) {
            static LogChannel s_ch(1, "srm:playerdropped");
            ch = &s_ch;
            g_pdCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "%S,%d,%d", p->gtag, a, b);
    if (g_pool->f10d) {
        Entry* e = g_pool->FindMatchingEntry(p->key58);
        if (e) e->OnDropped();
    }
}
