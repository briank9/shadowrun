// STATUS: MATCH
// DOES: [Network] The server opens more places in the match (8, 12, then 16 players) when the match is full.
// NAME: Session_GrowPlayerLimit
void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560
int Rand_NextWord();                       // 0x487f60

struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct CacheEntry { char pad_0[0xc4]; unsigned flags; };
struct Cache { CacheEntry* GetOrCreate(const unsigned* idx); };   // 0x737990
extern Cache g_cache;              // 0x1953dcc

struct Session {
    bool GetFlagAF8();                         // 0x63d190
    void Wrap_AuthorizeNewConnection(char c);  // 0x68af50
};
extern Session g_session;          // 0x193e520

struct Obj {
    char pad_0[0x68];
    int state;
    int Obj_GetNestedDword200();   // 0x641520
};
extern Obj g_obj;                  // 0x1940160

struct Player { char pad_0[0x2d0]; unsigned idx; };
extern Player* g_player;           // 0x1279fd8

// FUNCTION: 0072c4d0
void __stdcall Audio_RenderFrame(int)
{
    char t = 8;
    LockGuard lock;
    if (g_session.GetFlagAF8()) {
        unsigned k[2];
        k[0] = g_player->idx;
        CacheEntry* e = g_cache.GetOrCreate(&k[0]);
        if (!(e->flags & 4)) k[1] = e->flags;
        Rand_NextWord();
        unsigned __int64 f = e->flags;
        int r = (int)(f >> 32);
        if ((unsigned)f & 4) { if (r == 0) t = 0x10; }
        else if ((unsigned)f & 2) { if (r == 0) t = 0xc; }
        else t = 8;
        if (g_obj.state == 7) {
            int n = g_obj.Obj_GetNestedDword200();
            if ((unsigned char)t < n) {
                if (t == 8) {
                    t = 0xc;
                    if (n > 0xc) t = 0x10;
                } else
                    t = 0x10;
            }
        }
        g_session.Wrap_AuthorizeNewConnection(t);
    }
}
