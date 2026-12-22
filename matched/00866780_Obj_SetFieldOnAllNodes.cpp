// STATUS: 30.3% - handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); structure right (frame, reloads of p via address-taken pp, loop); the constant 0 of the flag store is hoisted into ebx (original: immediate 0, this in ebp, ph in ecx) - no source form found that stops the hoist
struct Pair { int a; int b; };
struct Target { char pad_0[0xf44]; char flag_f44; char pad_f45[0xf88 - 0xf45]; Pair ab;
  void Set(const Pair& v) { ab = v; flag_f44 = 0; } };
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Net { char pad_0[0x10d]; char active; };
extern Net* g_net_1279074;

__forceinline Target* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Target* o = q->obj;
  unsigned t = q->tag;
  HandleEntry e;
  unsigned hh = h;
  e.obj = o;
  ((volatile HandleEntry&)e).tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((volatile HandleEntry&)e).obj;
  return 0;
}

struct Node { Node* next; Node* prev; unsigned* h; };
struct Params { int v[18]; Pair ab; };

struct Owner {
  char pad_0[0xdc];
  Node* head;     // +0xdc
  void Obj_SetFieldOnAllNodes(Params p);
};

// FUNCTION: 00866780
void Owner::Obj_SetFieldOnAllNodes(Params p)
{
  if (g_net_1279074->active == 0)
    return;
  Params* pp = &p;
  Node* n = head->next;
  while (n != head) {
    Node* c = n;
    n = n->next;
    Target* t = Resolve(&g_HandleTable[*c->h & 0xffff], *c->h);
    if (t != 0)
      t->Set(pp->ab);
  }
}
