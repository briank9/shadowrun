// STATUS: MATCH
// DOES: [Menus] Updates the status line of the lobby: countdown to the start, waiting time and the message about uneven teams.
// NAME: Lobby_UpdateStatus
extern "C" __declspec(dllimport) int wcscpy_s(wchar_t*, unsigned, const wchar_t*);
void CopyStatus(wchar_t*, const wchar_t*);                     // 0x411960
void FormatState(wchar_t*, const wchar_t*, ...);               // 0x42ec50
struct WS {
    wchar_t* s;
    WS() : s(0) {}
    __declspec(noalias) ~WS() throw();                         // 0x40114f
    bool IsBlank() const;                                      // 0x466dc0
};
bool IntToWString(WS*, int);                                   // 0x488ab0
__declspec(noalias) void FormatWideStringAlloc(WS*, const wchar_t*, ...);  // 0x412400
struct Field { int key; const wchar_t* Decode() const; };      // 0x4ea990
struct Strings {
    char pad[0xec];
    Field countdown;
    char padF0[0x114 - 0xf0];
    Field wait, waitAlt, unavailable, notReady, tier;
    int SelectTierValue(int);                                  // 0x743970
};
struct Key { bool NotEquals(const Key&) const; };              // 0x4ca030
extern Key g_key;                                              // 0x1942da0

extern void* g_heap;                                           // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void*, void*) throw();        // 0x466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Entry710550 { int words[26]; ~Entry710550(); };                     // 0x710550
struct Entries {
    Entry710550* data;
    int capacity;
    __declspec(noalias) Entries(const Entries&);               // 0x715410
    ~Entries() { delete[] data; }                              // 0x7111b0
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct App {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i)
    virtual Strings* GetStrings();
    char pad4[0xd4 - 4];
    Key* key;
    char padD8[0x190 - 0xd8];
    int selected;
    Entries entries;
    char pad19c[0x1bc - 0x19c];
    bool counting;
    float seconds;
    char pad1c4[2];
    bool valid;
    bool hasNames;
};
extern App* g_app;                                             // 0x1277b7c

struct UserId { char data[0x50]; };
struct Input {
    char pad[0x20];
    int active;
    char pad24[0x38 - 0x24];
    UserId users[4];
};
extern Input* g_input;                                         // 0x1279fd8
struct GameUser {
    char pad[0x1f6];
    bool timed;
    double ElapsedSeconds();                                   // 0x69ba20
};
struct Session { bool Ready(); };                              // 0x69e480
struct Config { int mode; bool Alternate() const { return mode != 1; } };
struct Game {
    V4(v) virtual void v4(); virtual void v5(); virtual void v6();
    virtual int GetTier();
    char pad4[0x68 - 4];
    int state;
    char pad6c[0xe04 - 0x6c];
    bool blocked;
    char padE05[0x1138 - 0xe05];
    Session* session;
    bool Empty();                                              // 0x682cf0
    bool StateTwo();                                           // 0x682d10
    bool HasNames();                                           // 0x63d190
    Config* GetConfig();                                       // 0x680cd0
    bool HasUser(const UserId&);                               // 0x63d930
    GameUser* FindUser(const UserId&);                         // 0x680ca0
};
extern Game g_game;                                            // 0x193e520
float GetSpeedByFlag(bool);                                    // 0x42a010
void BuildNameEntries();                                       // 0x7139c0
void LoadLevelPath();                                          // 0x714c40
extern bool g_unavailable, g_waiting, g_counting;              // 0x11b63dd, 0x11b63f2, 0x11b63f3
extern float g_seconds;                                        // 0x11b6400
extern wchar_t g_status[260];                                  // 0x11b5bb8
extern wchar_t g_connection[260], g_line2[260], g_line3[260];  // 0x11b61d0, 0x11b5fc8, 0x11b5dc0

// FUNCTION: 00715510
bool Game_RefreshLaunchState()
{
    App* app = g_app;
    g_unavailable = false;
    Strings* strings = app->GetStrings();
    if (app->key->NotEquals(g_key) || !strings) return false;
    bool counting = app->counting;
    float seconds = app->seconds;
    g_counting = counting;
    g_seconds = seconds;
    if (g_game.state == 7) {
        if (g_game.Empty() || g_game.StateTwo()) {
            Input* in = g_input;
            UserId& id = in->users[in->active];
            int count = 0;
            bool showCount = false, showWait = false, alt = false;
            int limit = 99999;
            int remaining = 0;
            if (g_game.HasUser(id)) {
                GameUser* user = g_game.FindUser(id);
                if (user && user->timed) {
                    limit = (int)GetSpeedByFlag(g_game.StateTwo());
                    remaining = (int)(limit - user->ElapsedSeconds());
                    if (remaining > 0) showWait = true;
                }
            }
            if (counting) {
                showCount = true;
                count = (int)seconds;
            } else if (g_game.state == 7 && !g_game.HasNames()) {
                bool alternate = g_game.GetConfig()->Alternate();
                if (alternate) {
                    alt = true;
                    g_unavailable = true;
                }
            }
            WS message, number;
            if (alt && showWait) {
                if (remaining <= limit) {
                    IntToWString(&number, remaining);
                    FormatWideStringAlloc(&message, strings->waitAlt.Decode(), number.s);
                }
            } else if (showWait) {
                if (remaining <= limit) {
                    IntToWString(&number, remaining);
                    FormatWideStringAlloc(&message, strings->wait.Decode(), number.s);
                }
            } else if (showCount) {
                IntToWString(&number, count);
                FormatWideStringAlloc(&message, strings->countdown.Decode(), number.s);
            }
            if (!message.IsBlank())
                wcscpy_s(g_status, 260, message.s);
            else
                g_status[0] = 0;
        } else if (counting) {
            int count = (int)seconds;
            WS number;
            IntToWString(&number, count);
            WS message;
            FormatWideStringAlloc(&message, strings->countdown.Decode(), number.s);
            CopyStatus(g_status, message.s);
        } else if (g_game.state == 7 && !g_game.HasNames()) {
            bool alt = g_game.GetConfig()->Alternate();
            Session* session = g_game.session;
            if (alt) {
                CopyStatus(g_status, strings->unavailable.Decode());
                g_unavailable = true;
            } else if (g_game.Empty() || g_game.StateTwo()) {
                Game* game = &g_game;
                int value = strings->SelectTierValue(game->GetTier());
                WS number;
                IntToWString(&number, value);
                WS message;
                FormatWideStringAlloc(&message, strings->tier.Decode(), number.s);
                CopyStatus(g_status, message.s);
            } else if (g_waiting && !session->Ready()) {
                CopyStatus(g_status, strings->notReady.Decode());
            } else {
                CopyStatus(g_status, L"");
            }
        } else {
            CopyStatus(g_status, L"");
        }
    }
    app->valid = false;
    Entries snapshot(app->entries);
    app->selected = 0;
    wcscpy_s(g_connection, 260, L"");
    wcscpy_s(g_line2, 260, L"");
    wcscpy_s(g_line3, 260, L"");
    if (g_game.state == 0 || g_game.blocked) return false;
    if (g_game.state == 7) {
        if (g_game.HasNames()) {
            app->hasNames = false;
            BuildNameEntries();
        }
        LoadLevelPath();
    } else {
        switch (g_game.state) {
        case 1:
        case 5: FormatState(g_connection, L"waiting for network address..."); break;
        case 2: FormatState(g_connection, L"connecting to game session..."); break;
        case 3: FormatState(g_connection, L"connecting to server..."); break;
        case 4: FormatState(g_connection, L"waiting for initial state..."); break;
        case 6: FormatState(g_connection, L"waiting for game session creation..."); break;
        default: FormatState(g_connection, L"unknown game connection state..."); break;
        }
    }
    return true;
}
