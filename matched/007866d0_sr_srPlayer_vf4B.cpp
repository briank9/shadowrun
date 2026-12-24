// STATUS: MATCH
// DOES: [Player] Starts a note about another character that came into the world.
// NAME: sr::srPlayer::OnCharacterAdded
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct AllocDesc { int x; };
extern AllocDesc g_desc;
void* operator new(unsigned size, AllocDesc& d);

struct Tree { bool IsAncestorOf(void* n); };
extern void* g_root;

struct Entry {
  Entry(Obj* p);
  char d[0xc0];
};

struct EntryVec { void PushBack(Entry* const& e); };

struct ObjX {
  char pad_0[8];
  Tree* tree;   // +8
};

namespace sr {
struct srPlayer {
  char pad_0[0x11c];
  unsigned h;          // +0x11c
  char pad_120[0x1b0];
  EntryVec vec;        // +0x2d0
  void vf4B(Obj* p);
};

// FUNCTION: 007866d0
void srPlayer::vf4B(Obj* p)
{
  Obj* self = Resolve(&g_HandleTable[h & 0xffff], h);
  if (p && p != self && ((ObjX*)p)->tree->IsAncestorOf(g_root)) {
    Entry* e = new (g_desc) Entry(p);
    vec.PushBack(e);
  }
}
}
