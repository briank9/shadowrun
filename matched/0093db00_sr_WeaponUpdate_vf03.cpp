// STATUS: 87.5% only the erase differs: original CSEs it+1 into ecx (lea; sub) without strength reduction; naming it+1 (std::vector::erase too) makes cl strength-reduce it into a spilled IV
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// sr::WeaponUpdate::vf03: refresh the target id from the local player / its owner's entry, update, then walk the
// pending item vector: drop stale ones (destroy + free + erase), serialize the rest.
#include <string.h>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Item;
struct PVec {
  int al;
  Item** first;
  Item** last;
  Item** cap;
  __forceinline Item** Erase(Item** w) {
    int n = (int)(last - (w + 1));
    if (n > 0) memmove_s(w, n * 4, w + 1, n * 4);
    --last;
    return w;
  }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Id { int a, b; };
struct IdHolder { Id id; };
struct Wrap { char pad_0[0x48]; IdHolder h; };
struct Player { char pad_0[0x48]; Wrap w; };
struct Entry { char pad_0[0xb0]; Wrap w; };
struct EntryTable { Entry* GetEntryIfValid(); };
struct Owner { char pad_0[0xf90]; EntryTable table; };
struct Obj { char pad_0[0x44c]; unsigned hOwner; };
extern Player* g_player;
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

void Lock_Begin();
void Lock_End();

struct Bitstream { void Reset(); ~Bitstream(); };
struct Item {
  int active;
  int f4;
  Bitstream bs;
  char pad_c[0x80 - 0xc];
  double time;
  char pad_88[0xe0 - 0x88];
  char sent;
  ~Item() { bs.Reset(); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct WeaponUpdate {
  char pad_0[0x14];
  bool dirty;
  char pad_15[0x58 - 0x15];
  Id target;
  char pad_60[0x190 - 0x60];
  unsigned hSelf;
  char pad_194[0x278 - 0x194];
  PVec items;
  inline void SetTarget(Wrap* w) {
    IdHolder* h = w ? &w->h : 0;
    target.a = h->id.a;
    target.b = h->id.b;
    dirty = false;
  }
  void Update();
  void Serialize(Item* it);
  void vf03(int);
};

// FUNCTION: 0093db00
void WeaponUpdate::vf03(int) {
  Lock_Begin();
  SetTarget(&g_player->w);
  Lock_End();
  Obj* o = ResolveMid(&g_HandleTable[hSelf & 0xffff], hSelf);
  Obj* own = ResolvePre(&g_HandleTable[o->hOwner & 0xffff], o->hOwner);
  if (own) {
    Entry* e = ((Owner*)own)->table.GetEntryIfValid();
    if (e) SetTarget(&e->w);
  }
  Update();
  double now = g_clock->now;
  for (Item** it = items.first; it != items.last; ) {
    Item* p = *it;
    if (p->active == 0 || now - p->time > 1.0) {
      delete p;
      it = items.Erase(it);
    } else {
      if (!p->sent) Serialize(p);
      ++it;
    }
  }
}
