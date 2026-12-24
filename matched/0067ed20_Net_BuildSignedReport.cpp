// STATUS: MATCH
// DOES: [Network] Tells the local network once a second about the match that is open on this machine.
// NAME: PCNetwork::PCNetworkManager::AdvertiseGame
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

struct NS {
  char* s;
  NS(const char* p) { Assign(p); }
  void Assign(const char* p);                                  // 0x467360
  long* Rc() const { return (long*)(s - 4); }
  __forceinline ~NS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  __forceinline ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }

  WS& operator=(const wchar_t* p);                    // 0x467860
};
WS __cdecl String_AssignFromUtf8(const NS& src);      // 0x469880

struct NetSession {
    bool IsReady();                                        // 0x63d190
};
struct PlayerInfo {
    char pad0[0x178];
    wchar_t names[4][32];
    char pad278[0x58];
    unsigned current;
    bool Active(const int& slot);                         // 0x6303a0
};
struct HostInfo { int pad0; const char* name; };
HostInfo* GetHostInfo();                                   // 0x632250
struct Address { int data[47]; void Copy(const Address&); };
struct ConnectionId { int data[20]; void Copy(const ConnectionId&); };
struct GameInfo { int data[17]; void Copy(const GameInfo&); };
struct Game { char pad0[0xe4]; Address address; };
struct AdvertisedGame {
    int type;
    Address address;                                       // +0x04
    ConnectionId connection;                               // +0xc0
    GameInfo info;                                         // +0x110
    char pad154[0x1c];
    wchar_t name[32];                                      // +0x170
    int idLo, idHi, mode, reserved;
    AdvertisedGame();                                      // 0x67e3b0
};
struct AdvertisedGameMessage {
    char data[0x228];
    AdvertisedGameMessage(const AdvertisedGame&);           // 0x67e4d0
};
struct Messenger { void Broadcast(const AdvertisedGameMessage&); };
extern NetSession g_session;
extern int g_state, g_busy, g_mode;
extern Game* g_game;
extern GameInfo g_info;
extern ConnectionId g_connection;
extern PlayerInfo* g_players;
extern unsigned long g_lastTime;
extern Messenger g_messenger;
extern "C" __declspec(dllimport) int __cdecl _vswprintf_c_l(wchar_t*, unsigned, const wchar_t*, void*, char*);
struct FormatString { const wchar_t* p; };
static __declspec(noinline) void Format(wchar_t* buf, unsigned n, FormatString fmt, const wchar_t* value) {
    _vswprintf_c_l(buf, n, fmt.p, 0, (char*)&value);
}
struct Manager {
    char pad0[0x108];
    int idLo, idHi;
    void Net_BuildSignedReport();
};

// FUNCTION: 0067ed20
void Manager::Net_BuildSignedReport()
{
    if (g_state != 7 || !g_session.IsReady() || !g_state || g_busy) return;
    AdvertisedGame game;
    game.type = 0x41444731;
    game.address.Copy(g_game->address);
    game.connection.Copy(g_connection);
    game.info.Copy(g_info);
    WS name = String_AssignFromUtf8(NS(GetHostInfo()->name));
    PlayerInfo* players = g_players;
    if (players->current < 4) {
        name = players->names[players->current];
    } else {
        for (int i = 0; i < 4; ++i) {
            if (players->Active(i)) {
                name = players->names[i];
                break;
            }
        }
    }
    FormatString fmt = { L"%s" };
    Format(game.name, 32, fmt, name.s);
    game.idLo = idLo;
    game.idHi = idHi;
    game.mode = g_mode;
    if (!g_lastTime || g_lastTime + 1000 < GetTickCount()) {
        g_lastTime = GetTickCount();
        AdvertisedGameMessage message(game);
        g_messenger.Broadcast(message);
    }
}
