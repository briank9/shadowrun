// STATUS: MATCH
// DOES: [Magic] Tells all resurrected characters who attacked the caster last.
// NAME: sr::Resurrection::SetAttackerOnAll
struct Pair { int a; int b; };
struct Obj { char pad_0[0xf44]; bool flag_f44; char pad_f45[0xf88 - 0xf45]; Pair key; void Set(const Pair& v) { key = v; flag_f44 = false; } };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Handle {
  unsigned h;
  Obj* Get() { return Resolve(&g_HandleTable[h & 0xffff], h); }
};


struct Net { char pad_0[0x10d]; bool active; };
extern Net* g_net_1279074;
struct Node { Node* next; Node* prev; Handle* h; };
struct Id { virtual void vf(); char d[0x44]; Pair key; const Pair& Key() const { return key; } };
struct Owner { char pad_0[0xdc]; Node* head; void Obj_SetFieldOnAllNodes(Id p); };
// FUNCTION: 00866780
void Owner::Obj_SetFieldOnAllNodes(Id p)
{
  if (!g_net_1279074->active) return;
  const Id& q = p;
  for (Node* n = head->next; n != head;) {
    Handle* h = n->h;
    n = n->next;
    Obj* t = h->Get();
    if (t) t->Set(q.key);
  }
}
