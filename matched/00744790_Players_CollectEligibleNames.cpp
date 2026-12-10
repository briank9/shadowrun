// STATUS: 82.9% loop count n must live on the stack (orig spills it to the players arg slot and hoists wcscpy_s into ebx); volatile n gets the slots but adds a reload; players/local prologue load order swapped
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* d, unsigned n, const wchar_t* s);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WS {
  wchar_t* s;
  void Assign(const wchar_t* p);                      // 0x467320
  WS(const wchar_t* p) { Assign(p); }
  ~WS() throw() {
    if (s != 0 && InterlockedDecrement((long volatile*)((char*)s - 4)) == 0)
      Mem_FreeOrRelease((char*)s - 4, g_strHeap);
  }
};
bool operator!=(const WS& a, const wchar_t* b) throw();   // 0x429800

struct ObfField { int v; const wchar_t* Decode(); };          // 0x4ea990

struct PlayerInfo {
  char pad_0[0x24];
  ObfField name;
  char pad_28[0x40 - 0x28];
  char active;
  char gone;
};

struct Pos2 { int a, b; };

struct Player {
  char pad_0[0x10];
  struct Pos2 pos;
  PlayerInfo* info;
  const wchar_t* name;
};

struct PlayerVec {
  int alval;
  Player** first;
  Player*& at(const int& i) const { return first[i]; }
  Player** last;
  int size() const { return first == 0 ? 0 : last - first; }
};


struct NameList {
  char pad_0[0x1f724];
  int localIdx[(0x1fa48 - 0x1f724) / 4];
  wchar_t names[(0x2c6f8 - 0x1fa48) / 0x418][0x20c];
  Pos2 pos[(0x2c888 - 0x2c6f8) / 8];
  int index[(0x2ca18 - 0x2c888) / 4];
  int count;
};

// FUNCTION: 00744790
void __stdcall Players_CollectEligibleNames(PlayerVec* players, int local, NameList* out)
{
  const int& k = out->localIdx[local];
  out->count = 0;
  WS me(players->at(k)->info->name.Decode());
  volatile int n = players->size();
  for (int i = 0; i < n; ++i) {
    PlayerInfo* inf = players->first[i]->info;
    if (inf->gone == 0 && inf->active != 0) {
      WS nm(inf->name.Decode());
      if (!(nm != me.s)) {
        wcscpy_s(out->names[out->count], 0x104, players->first[i]->name);
        Player* p = players->first[i];
        out->pos[out->count] = p->pos;
        out->index[out->count] = i;
        out->count++;
      }
    }
  }
}
