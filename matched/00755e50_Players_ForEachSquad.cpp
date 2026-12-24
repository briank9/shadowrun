// STATUS: MATCH
// DOES: [Economy] Passes the shop data to every player of both teams after a round.
// NAME: sr::srGameType::UpdateSquadShopData
struct Obj;
struct Member { void Apply(Obj* o); };
struct MemberList { int Count(); Member* At(int i); };
struct Squad { char pad_0[0x1c]; MemberList members; MemberList* List() { return &members; } };

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return const_cast<HandleEntry&>(e).obj;
  return 0;
}

struct Players {
  char pad_0[0x37c];
  unsigned h;   // +0x37c
  Squad* GetSquad(int i);
  void ForEachSquad();
};

// FUNCTION: 00755e50
void Players::ForEachSquad()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o != 0) {
    for (int i = 0; i < 2; i++) {
      Squad* sq = GetSquad(i);
      int n = sq->members.Count();
      for (int j = 0; j < n; j++) {
        Member* m = sq->members.At(j);
        m->Apply(o);
      }
    }
  }
}
