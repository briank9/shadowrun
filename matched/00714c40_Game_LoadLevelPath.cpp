// STATUS: MATCH
// DOES: [Menus] Fills the lobby texts: level, game type, variant and the list of players.
// NAME: Lobby_BuildMatchInfo
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS& operator=(const wchar_t* p); // 0x467860
    WS& operator+=(const wchar_t* p); // 0x4010fa
    wchar_t* Str() { return s; }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
};

struct String {
    char* s;
    String(const char* value) { Assign(value); }
    void Assign(const char*); // 0x467360
    String(const String& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    String(char* src) : s(src) { if (s) InterlockedIncrement(J_(Rc())); }
    long* Rc() const { return (long*)(s - 4); }
    void Release() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    ~String() { Release(); }
    bool operator!=(const String& other) const {
        if (!s) { if (!other.s) return false; }
        else { if (other.s) return strcmp(s, other.s) != 0; }
        return true;
    }
};
WS String_AssignFromUtf8(const String&); // 0x469880
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
void* operator new[](unsigned int bytes, AllocDesc& d);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Grow(int n) { if (n >= capacity) Resize(n + 1); }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Id8 { int lo; int hi; };
struct SrcA { char pad_0[0x48]; };
struct DerA : SrcA, Id8 {};
inline const Id8& IdOf(const DerA* d) { return *d; }

struct UserIdentifier : DerA {
    UserIdentifier& operator=(const UserIdentifier& o) {
        const Id8& s = IdOf(&o); lo = s.lo; hi = s.hi;
        pad_0[4] = 0;
        return *this;
    }
};

struct PlayerInfo {
    WS name;
    int value;
    UserIdentifier id;
    unsigned char team, slot;
    int kind;
    unsigned char clientId;
    unsigned char recent;
    int pad64;
    PlayerInfo();
    ~PlayerInfo();
    PlayerInfo& operator=(const PlayerInfo&);
};

struct EncodedString {
    unsigned value;
    const wchar_t* Decode(); // 0x4ea990
};
struct Paths {
    char pad0[0xf8];
    EncodedString online, local, offline;
};
struct Server {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Paths* GetPaths();
    char pad4[0x190 - 4];
    int count;
    Array<PlayerInfo> players;
    PlayerInfo& Current() { return players.data[count]; }
};
struct Mode {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64();
    virtual int Count();
    virtual EncodedString* GetName(int index);
    char pad4[0x3c - 4];
    EncodedString name;
    String Key(int index); // 0x4e7b90
    __forceinline int Find(const String& key) {
        for (int i = 0; i < Count(); ++i)
            if (!(Key(i) != key)) return i;
        return -1;
    }
};
namespace Netlib {
struct User { virtual ~User(); };
struct Node {
    char pad[0x50];
    User* user;
    Node* next;
};
struct Users {
    char pad[0x54];
    Node* first;
    char pad2[8];
    Node sentinel;
    char padb8[8];
    int count;
};
}
namespace PCNetwork {
struct GameUser : Netlib::User {
    char pad4[0x58 - 4];
    UserIdentifier id;
    int clientKey;
    char padac[0xf0 - 0xac];
    int kind;
    wchar_t name[32];
    int value;
    char pad138[8];
    double stamp;
    char pad148[0x18c - 0x148];
    unsigned team;
    char pad190[0x1d4 - 0x190];
    unsigned slot;
    char pad1d8[0x1f5 - 0x1d8];
    bool hasKind;
};
struct GameClient {
    virtual void v0(); virtual void v1();
    virtual unsigned char Id();
    char pad4[0x1b0 - 4];
    bool local;
};
struct Options { char pad0[0x18]; String key; };
struct Session {
    bool Online();
    Options* CurrentOptions();
    Netlib::Users* GetUsers();
    GameClient* GetClient(const int&);
};
}
struct Timer { double Seconds(); };
struct Level { char pad0[0x1a0]; const char* name; };
struct Entry { wchar_t text[260]; int pad[0x84]; };
void Format_LookSensitivityEntries(Entry*, int*);

extern Server* g_server;
extern Mode* g_mode;
extern Timer* g_timer;
extern Level* g_level;
extern PCNetwork::Session g_session;
extern int g_local;
extern wchar_t g_modeName[260], g_variantName[260], g_path[260];
extern unsigned char g_clientId;
extern int g_team, g_slot;
extern int g_profileCount;
extern Entry g_profiles[];

// FUNCTION: 00714c40
void Game_LoadLevelPath()
{
    Server* server = g_server;
    Mode* mode = g_mode;
    Paths* paths = server->GetPaths();
    WS path;
    bool players = false;
    if (g_session.Online()) {
        path = paths->online.Decode();
        players = true;
    } else if (g_local) {
        players = true;
        path = paths->local.Decode();
    } else {
        path = paths->offline.Decode();
    }
    Level* level = g_level;
    path += L": ";
    path += String_AssignFromUtf8(String(level->name)).Str();
    if (mode) {
        wcscpy_s(g_modeName, 260, mode->name.Decode());
        String key(J_(g_session.CurrentOptions()->key.s));
        int index = mode->Find(key);
        if (index >= 0)
            wcscpy_s(g_variantName, 260, mode->GetName(index)->Decode());
        else
            wcscpy_s(g_variantName, 260, L"");
    }
    wcscpy_s(g_path, 260, path.s);
    g_clientId = 0;
    g_team = -1;
    g_slot = 0;
    if (players) {
        Netlib::Users* users = g_session.GetUsers();
        Netlib::Node* node = users->first;
        int n = users->count;
        server->players.Grow(n);
        Netlib::Node* end = &users->sentinel;
        while (node != end) {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(node->user);
            node = node->next;
            PCNetwork::GameClient* client = g_session.GetClient(user->clientKey);
            bool local = client->local;
            unsigned teamId = user->team;
            unsigned char team = 0xff;
            if (teamId != 0x80000000) team = (unsigned char)teamId;
            unsigned slotId = user->slot;
            unsigned char slot = 0xff;
            if (slotId != 0x80000000) slot = (unsigned char)slotId;
            if (local) {
                g_clientId = client->Id();
                g_team = team;
                g_slot = slot;
            }
            server->Current().clientId = client->Id();
            server->Current().slot = slot;
            server->Current().team = team;
            server->Current().name = user->name;
            if (user->hasKind) server->Current().kind = user->kind;
            else server->Current().kind = 4;
            server->Current().value = user->value;
            server->Current().id = user->id;
            server->Current().recent = g_timer->Seconds() - user->stamp < 1.0;
            ++server->count;
        }
    }
    Format_LookSensitivityEntries(g_profiles, &g_profileCount);
}
