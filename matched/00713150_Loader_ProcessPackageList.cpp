// STATUS: MATCH (with one filler: the KeepValue join, see FILLER)
// DOES: [Loading] Fills the global package tables from the package list: packages with all four flags set go to the front, the others to the back marked with state 3. It also builds a text from the package code and the player name that is not used.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* dst, unsigned int n, const wchar_t* src);

// FILLER: emits no code; the join only shifts the register numbering so that the three loop
// counters are reloaded in the original order (edi, ecx, edx).
template<class T> __forceinline T KeepValue(T x) { return x ? x : x; }
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct NS {
  char* s;
  NS(const char* p) { Assign(p); }
  void Assign(const char* p);                                  // 0x467360
  long* Rc() const { return (long*)(s - 4); }
  __forceinline ~NS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct WS {
  wchar_t* s;
  WS() : s(0) {}
  WS(const wchar_t* p);                                        // 0x467320
  long* Rc() const { return (long*)((char*)s - 4); }
  __forceinline ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
  WS& operator=(const wchar_t* p);                    // 0x467860
  void Append(const wchar_t* t);                      // 0x4010fa
};
WS __cdecl String_AssignFromUtf8(const NS& src);      // 0x469880

struct SlotId { unsigned v; unsigned Get() const { return v; } bool Valid() const { return v >= 0 && v < 4; } };
struct PlayerInfo {
  char pad0[0x178];
  wchar_t names[4][32];
  char pad278[0x58];
  SlotId current;
  bool Active(const int& slot);
  const wchar_t* Name(unsigned i) { return names[i]; }
  unsigned Cur() { return current.v; }                         // 0x6303a0
};
struct HostInfo { int pad0; const char* name; };
HostInfo* GetHostInfo();                                   // 0x632250
extern PlayerInfo* g_players;

struct ObfField { int v; const wchar_t* Decode(); };      // 0x4ea990

struct Package {
  char pad0[0xf4];
  ObfField code;
};

struct Loader {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual Package* GetPackage();   // 0x90
};

struct Info10 { short v[5]; };

struct Node {
  int pad0;
  Node* next;
  char pad8[0x164 - 8];
  Info10 info;          // +0x164
  char pad16e[0x180 - 0x16e];
  wchar_t path[50];     // +0x180
  char flags[4];        // +0x1e4
};
struct Head { Node* first; };
struct PackageList {
  Head* head;
  Node* cur;
  void Next() { if (cur) cur = cur->next; }
};

struct Entry418 { wchar_t path[0x20a]; int flag; };
extern Entry418 g_entries[];     // 0x11b6434
extern int g_states[];           // 0x11dcd04
extern Info10 g_infos[];         // 0x11c30e8
extern wchar_t g_paths[][0x104]; // 0x11c32dc
extern int g_count;              // 0x11dcdcc
extern int g_flag;               // 0x11c30e4

__forceinline void GetLocalName(WS& name) {
  PlayerInfo* players = g_players;
  if (players->current.Valid()) {
    name = players->Name(players->current.Get());
  } else {
    int i = 0;
    do {
      if (players->Active(i)) {
        name = players->names[i];
        break;
      }
      ++i;
    } while (i < 4);
  }
}
// FUNCTION: 00713150
void __cdecl Loader_ProcessPackageList(PackageList* list, Loader* loader) {
  g_count = 0;
  Package* pkg = loader->GetPackage();
  if (!pkg) return;
  g_flag = 0;
  WS name = String_AssignFromUtf8(NS(GetHostInfo()->name));
  GetLocalName(name);
  WS s2;
  s2 = pkg->code.Decode();
  s2.Append(name.s);
  int n = 0;
  for (Node* p = list->head->first; p; p = p->next) n++;
  int hi = n - 1;
  int lo = 0;
  for (Node* node = list->cur; node; node = list->cur) {
    bool ok = true;
    int i = 0;
    const char* flags = node->flags;
    do {
      if (!flags[i]) ok = false;
      ++i;
    } while (i < 4);
    int idx = ok ? lo++ : hi--;
    WS path(node->path);
    g_entries[idx].flag = ok;
    g_states[idx] = ok ? 0 : 3;
    g_infos[idx] = node->info;
    wcscpy_s(g_entries[idx].path, 0x104, path.s);
    wcscpy_s(g_paths[idx], 0x104, KeepValue(node->path));
    g_count++;
    list->Next();
  }
}
