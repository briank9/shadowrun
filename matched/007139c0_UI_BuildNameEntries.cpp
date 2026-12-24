// STATUS: MATCH
// DOES: [Menus] Fills the list of teams in the lobby: two fixed entries and one for every team of the game type.
// NAME: Lobby_BuildTeamChoices
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* d, unsigned n, const wchar_t* s);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS& operator=(const wchar_t* p);                // 0x467860
    WS& operator+=(const wchar_t* p);               // 0x4010fa
    ~WS() throw() {
        if (s && InterlockedDecrement((long*)((char*)s - 4)) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};
struct ObfField { int value; const wchar_t* Decode() const; };
struct NameTable {
    char pad[0xd0];
    ObfField first;
    int pad_d4;
    ObfField second;
    char pad_dc[0x128 - 0xdc];
    ObfField prefix;
};
struct Player {
    char pad[0x50];
    ObfField name;
};
struct Game {
    char pad[0x68];
    int state;
    bool HasNames();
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
  virtual NameTable* GetTable();  // 0x90
  char pad_4[0x1cc - 4];
  int state;
};
struct PlayerList {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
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
  virtual int Count();            // 0xd0
  Player* Resolve(int index);       // 0x4e70e0
};

struct Entry {
    wchar_t name[260];
    char pad[0x418 - 520];
};

extern Net* g_net;                  // 0x1277b7c
extern Game g_game;                 // 0x193e520
extern PlayerList* g_players;       // 0x127905c
extern int g_count;                 // 0x11b63e0
extern int g_ids[];                 // 0x11b5af0
extern Entry g_entries[];           // 0x11a8e40

static inline wchar_t* AddName(int id) {
    wchar_t* dst = g_entries[g_count].name;
    g_ids[g_count++] = id;
    return dst;
}

// FUNCTION: 007139c0
void UI_BuildNameEntries() {
    Net* net = g_net;
    NameTable* t = net->GetTable();
    int state = net->state;
    g_count = 0;
    if (g_game.state != 7)
        return;
    if (g_game.HasNames()) {
        wchar_t* dst = AddName(8);
        wcscpy_s(dst, 260, t->first.Decode());
        dst = AddName(7);
        wcscpy_s(dst, 260, t->second.Decode());
    }
    if (g_game.state != 7 || !g_game.HasNames())
        return;
    WS name;
    PlayerList* players = g_players;
    if (players && state != 1) {
        int n = players->Count();
        for (int i = 0; i < n; ++i) {
            Player* player = players->Resolve(i);
            name = t->prefix.Decode();
            name += L" ";
            name += player->name.Decode();
            wchar_t* dst = AddName(i + 21);
            wcscpy_s(dst, 260, name.s);
        }
    }
}
