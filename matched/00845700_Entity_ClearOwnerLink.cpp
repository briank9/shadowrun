// STATUS: MATCH
// DOES: [AI] Ends the link between a platoon and the character it looks after.
// NAME: sr::srPlatoon::ClearLinkedCharacter
struct Own { char pad_0[0x240]; int link; };
typedef Own Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Link {
  unsigned h;
  Obj* Get();
  __forceinline bool Valid() { return Resolve(&g_HandleTable[h & 0xffff], h) != 0; }
};
struct Entity {
  char pad_0[0x250];
  Link link;   // +0x250
  void Entity_ClearOwnerLink();
};
// FUNCTION: 00845700
void Entity::Entity_ClearOwnerLink()
{
  Link* l = &link;
  if (l->Valid()) {
    l->Get()->link = 0;
  }
  l->h = 0;
}
