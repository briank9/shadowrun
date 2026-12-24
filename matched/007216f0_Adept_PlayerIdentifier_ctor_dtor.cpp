// STATUS: MATCH
// DOES: [Network] Handles the message that gives a player another ammunition clip for a weapon.
// NAME: NetHandle_AddAmmoClip
namespace Adept {
struct Hd {
  unsigned a; unsigned b;
  Hd() : a(0), b(0x80000000) {}
};
struct IdData {
  char name[0x44];   // +0x4
  Hd hd;             // +0x48
  IdData() { name[0] = 0; }
};
struct PlayerIdentifier : IdData {
  virtual void v0();
};
}

struct Stream {
  char pad_0[4];
  int mode;   // +0x4
  void ReadId(Adept::PlayerIdentifier* p);    // 0x67a080
  void WriteId(Adept::PlayerIdentifier* p);   // 0x67a060
  void ReadU64(unsigned __int64* p);          // 0x67a0b0
  void WriteU64(unsigned __int64* p);         // 0x67a0a0
};

struct Player {
  char pad_0[0x20];
  unsigned __int64 id;   // +0x20
  void OnFound();        // 0x890860
};
struct HandleEntry { Player* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Player* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Player* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Idx { unsigned char v; };

struct Tree {
  bool IsAncestorOf(void* other);   // 0x488ca0
};
extern void* g_rootNode;   // 0x19579e8

struct Team {
  char pad_0[8];
  Tree* tree;   // +0x8
  unsigned* GetSlot(Idx i);   // 0x93f0a0
};
struct SubRef {
  Team* Get();   // 0x4dbf00
};
struct Slot {
  char pad_0[0x11c];
  SubRef ref;   // +0x11c
};
struct SlotMgr {
  Slot* Find(Adept::PlayerIdentifier* id);   // 0x4ec640
};
extern SlotMgr* g_slotMgr;   // 0x1279074

// FUNCTION: 007216f0
void PlayerIdentifier_Handle(void* a0, void* a1, Stream* s)
{
  Adept::PlayerIdentifier pid;
  unsigned __int64 v = 0;
  if (s->mode == 2) s->ReadId(&pid); else s->WriteId(&pid);
  if (s->mode == 2) s->ReadU64(&v); else s->WriteU64(&v);
  Slot* sl = g_slotMgr->Find(&pid);
  if (!sl) return;
  Team* t = sl->ref.Get();
  if (!t) return;
  if (!t->tree->IsAncestorOf(g_rootNode)) return;
  Idx i;
  i.v = 0;
  do {
    unsigned* ph = t->GetSlot(i);
    Player* p = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (p && p->id == v) {
      p->OnFound();
      return;
    }
    i.v++;
  } while (i.v < 4);
}
