// STATUS: 91.2% frame has one extra 4-byte slot (profile index temp does not share the list-iterator slot), so esp offsets shift; profile global loaded into eax not ecx; real size 1279 (TSV 1276)
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* d, unsigned n, const wchar_t* s);
extern "C" int __cdecl Mem_CompareBytesN(const void* a, const void* b, int n);   // 0x636b90
void w__vsnwprintf_s(wchar_t* buf, unsigned n, const wchar_t* fmt, ...);        // 0x711f00
void __stdcall Obj_IsStateTwoForIndex(const int& idx);                      // 0x6303d0

extern char Netlib_LiveAdvertisedGame_RTTI_Type_Descriptor[];
extern char sr_SrLiveAdvertisedGame_RTTI_Type_Descriptor[];

struct ObfField { int value; const wchar_t* Decode() const; };   // 0x4ea990
struct MapInfo {
    char pad[0x24];
    ObfField map;        // +0x24
    ObfField gametype;   // +0x28
};
struct MapTable {
    MapInfo* Find(const int* id);   // 0x744dc0
};
struct Net {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual MapTable* GetTable();  // 0x90
    char pad_4[0x1c8 - 4];
    bool refreshAll;
};

struct Id {
    bool local;
    char pad;
    unsigned char data[8];
};
inline bool operator==(const Id& a, const Id& b) {
    if (a.local) return b.local;
    return Mem_CompareBytesN(a.data, b.data, 8) == 0;
}

struct LiveGame { virtual void v00(); };
struct SrLiveGame : LiveGame {
    char pad_4[0xd4 - 4];
    int fd4;
    char bd8;
    char pad_d9;
    char bda;
    char pad_db[0x1f0 - 0xdb];
    Id id;
    char pad_1fa[0x20c - 0x1fa];
    wchar_t name[0x22];
    char pad_250[0x254 - 0x250];
    char b254;
    char pad_255[0x278 - 0x255];
    int mapId;
    char pad_27c[0x290 - 0x27c];
    int f290;
    int f294;
    char pad_298[0x2a4 - 0x298];
    int f2a4;
    int f2a8;
};

struct ListNode { LiveGame* game; ListNode* next; };
struct GameList {
    char pad[0xc];
    ListNode* first;
    int pad_10;
    ListNode end;
};
struct Browser {
    char pad0;
    bool enabled;
    char pad2[2];
    GameList* list;
    void CallVtbl8IfIdle();   // 0x7392b0
};
extern Browser g_browser;   // 0x11019d8

struct Entry {
    wchar_t name[0x104];
    char pad[0x414 - 0x208];
    int flag;
};
struct Lobby {
    int pad0;
    Entry entries[50];                 // 0x11b6434
    int refresh;                       // 0x11c30e4
    Id ids[50];                        // 0x11c30e8
    wchar_t names2[50][0x104];         // 0x11c32dc
    wchar_t gametype[50][0x104];       // 0x11c986c
    wchar_t map[50][0x104];            // 0x11cfdfc
    int mapId[50];                     // 0x11d638c
    wchar_t str4[50][0x104];           // 0x11d6454
    int a[50];                         // 0x11dc9e4
    int c[50];                         // 0x11dcaac
    int d[50];                         // 0x11dcb74
    int b[50];                         // 0x11dcc3c
    int v[50];                         // 0x11dcd04
    int count;                         // 0x11dcdcc
    __forceinline void SetGametype(int i, const wchar_t* t) { wcscpy_s(gametype[i], 0x104, t); }
    __forceinline void SetMap(int i, const wchar_t* t) { wcscpy_s(map[i], 0x104, t); }
};
extern Lobby g_lobby;   // 0x11b6430

struct Session { char pad[0xc]; unsigned level; char pad2[4]; int mode; };
extern Session* g_session;   // 0x153cb1c
struct Profile { char pad[0x2d0]; unsigned index; };
extern Profile* g_profile;   // 0x1279fd8
extern Net* g_net;           // 0x1277b7c
extern char g_debugMaps;     // 0x1953f7c

static __forceinline int FindSlot(const Id& id, const wchar_t* name) {
    for (int i = 0; i < g_lobby.count; i++) {
        if (g_lobby.ids[i] == id && wcscmp(g_lobby.entries[i].name, name) == 0)
            return i;
    }
    return -1;
}

static __forceinline void CheckProfile() { unsigned idx = g_profile->index; if (idx < 4) Obj_IsStateTwoForIndex(idx); }
struct Iter {
    ListNode* n;
    Iter(ListNode* p) : n(p) {}
    bool operator!=(const Iter& o) const { return n != o.n; }
    void operator++() { n = n->next; }
    LiveGame* operator*() const { return n->game; }
};
// FUNCTION: 007134c0
void Stats_ResetAndRebuild(bool rebuild, bool idle)
{
    Lobby* const L = &g_lobby;
    Net* net = g_net;
    MapTable* table = net->GetTable();
    if (L->count == 0)
        net->refreshAll = true;
    for (int i = L->count; i < 50; i++) {
        L->entries[i].flag = 0;
        L->v[i] = 3;
        L->a[i] = 0;
        L->b[i] = 0;
        L->gametype[i][0] = 0;
        L->map[i][0] = 0;
        L->mapId[i] = 0;
        L->str4[i][0] = 0;
        L->c[i] = 0;
        L->d[i] = 0;
    }
    L->refresh = 1;
    bool ranked = true;
    if (g_session->mode != 9) {
        ranked = false;
    } else if (g_session->level >= 3) {
        goto skip;
    }
    if (g_session->level != 2 && ranked)
        CheckProfile();
skip:
    if (net->refreshAll)
        L->count = 0;
    if (rebuild) {
        if (idle) {
            g_browser.CallVtbl8IfIdle();
        } else if (g_browser.enabled) {
            GameList* list = g_browser.list;
            Iter n(list->first), end(&list->end);
            for (; n != end; ++n) {
                SrLiveGame* g = (SrLiveGame*)__RTDynamicCast(*n, 0, Netlib_LiveAdvertisedGame_RTTI_Type_Descriptor,
                                                            sr_SrLiveAdvertisedGame_RTTI_Type_Descriptor, 0);
                Id id = g->id;
                volatile int locked = 0;
                int slot = L->count;
                if (!net->refreshAll)
                    slot = FindSlot(id, g->name);
                if (slot >= 0 && g->b254 && g->bda && g->bd8) {
                    int a = g->f294;
                    int b = g->f290;
                    L->c[slot] = g->f2a8;
                    L->d[slot] = g->f2a4;
                    if (!g_debugMaps) {
                        L->mapId[slot] = g->mapId;
                        MapInfo* m = table->Find(&g->mapId);
                        if (m) {
                            if (m->gametype.Decode())
                                L->SetGametype(slot, m->gametype.Decode());
                            else
                                L->SetGametype(slot, L"No gametype name set");
                            if (m->map.Decode())
                                L->SetMap(slot, m->map.Decode());
                            else
                                L->SetMap(slot, L"No map name set");
                        } else {
                            L->SetMap(slot, L"Cannot Find Map");
                            L->SetGametype(slot, L"Cannot Find Gametype");
                        }
                    } else {
                        L->mapId[slot] = 0;
                        L->SetMap(slot, L"DebugMaps");
                        L->SetGametype(slot, L"DebugMaps");
                    }
                    L->a[slot] = a;
                    L->b[slot] = b;
                    bool full = g->bda == 2;
                    int v;
                    if (a >= b) {
                        full = false;
                        v = 1;
                    } else {
                        v = locked;
                    }
                    L->entries[slot].flag = full;
                    L->v[slot] = v;
                    L->ids[slot] = id;
                    w__vsnwprintf_s(L->entries[slot].name, 0x104, L"%s", g->name);
                    w__vsnwprintf_s(L->str4[slot], 0x104, L"%d", g->fd4);
                    if (net->refreshAll) {
                        w__vsnwprintf_s(L->names2[slot], 0x104, L"%s", g->name);
                        L->names2[slot][0] = 0;
                        L->count++;
                    }
                }
            }
        }
    }
    net->refreshAll = false;
}
