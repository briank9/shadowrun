// STATUS: MATCH
// DOES: [Map] Checks whether another sector can be reached directly through an opening.
// NAME: Adept::Sector::IsNeighbour
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T>
__forceinline T* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

struct Player { char pad_0[0x124]; unsigned short id; };
struct Owner { char pad_0[0x17c]; unsigned* handles; };
struct Game { char pad_0[0x9c]; unsigned h; };
extern Game* g_game;

struct Slot { char pad_0[0x70]; unsigned short idx; char pad_72[0x80 - 0x72]; };

struct Table {
  char pad_0[0x120];
  Slot* slots;          // +0x120
  int count;            // +0x124
  char pad_128[0x140 - 0x128];
  unsigned short mask;  // +0x140
  bool FindMatchingEntry(unsigned key);
};

// FUNCTION: 004ffa60
bool Table::FindMatchingEntry(unsigned key) {
  unsigned* ph = &g_game->h;
  Owner* own = Resolve<Owner>(&g_HandleTable[*ph & 0xffff], *ph);
  int n = count;
  Slot* volatile& entries = slots;
  for (int i = 0; i < n; i++) {
    unsigned* pe = &own->handles[entries[i].idx];
    Player* p = Resolve<Player>(&g_HandleTable[*pe & 0xffff], *pe);
    if ((unsigned)(p->id ^ mask) == key) return true;
  }
  return false;
}
