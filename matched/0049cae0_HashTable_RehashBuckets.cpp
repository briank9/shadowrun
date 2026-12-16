// STATUS: 96.6% named 64-bit id + late o store fixes the scheduling, but scratch regs after it rotate one step (hi/lo ecx/edx swapped)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Obj { char pad_0[0x10]; unsigned __int64 id; };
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

struct Node {
  Node* left; Node* parent; Node* right;
  int key[3];
  unsigned val;     // +0x18
  int f1c;
  char color; char isnil;
};

struct Cache {
  int f0;
  Node* head;       // +4
  int f8;
  char cs[0x18];    // +0xc
  long count;       // +0x24
};
extern Cache* g_cache;

struct Guard {
  Cache* c;
  Node* it;
  Guard(Cache* cc) {
    c = cc;
    char* b = (char*)cc + 0xc;
    EnterCriticalSection(b);
    InterlockedIncrement((long*)(b + 0x18));
    Node* h = cc->head;
    it = h->left;
  }
  ~Guard() {
    char* b = (char*)c + 0xc;
    InterlockedDecrement((long*)(b + 0x18));
    LeaveCriticalSection(b);
  }
  unsigned& Next() {
    unsigned& n = it->val;
    if (!it->isnil) {
      if (!it->right->isnil) {
        Node* p = it->right;
        while (!p->left->isnil) p = p->left;
        it = p;
      } else {
        Node* p;
        while (!(p = it->parent)->isnil && it == p->right) it = p;
        it = p;
      }
    }
    return n;
  }
};

struct LNode { LNode* next; LNode* prev; Obj* val; };
struct ObjList {
  void* alval;
  LNode* head;
  unsigned size;
  LNode* _Buynode(LNode* next, LNode* prev, Obj* const& v);   // 0049b970
  void _Incsize(unsigned n);                                   // 0049b6c0
  void push_back(Obj* const& v) {
    LNode* pn = head;
    LNode* nn = _Buynode(pn, pn->prev, v);
    _Incsize(1);
    pn->prev = nn;
    nn->prev->next = nn;
  }
};

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 0049cae0
bool HashTable_RehashBuckets(int* counter, ObjList* out) {
  Obj* o;
  int old = *counter;
  if (++*counter == 0x133) *counter = 0;
  Guard g(g_cache);
  while (g.it != g.c->head) {
    unsigned& h = g.Next();
    Obj* r = Resolve(&g_HandleTable[h & 0xffff], h);
    unsigned __int64 id = r->id;
    o = r;
    if (id % 0x133 == old)
      out->push_back(o);
  }
  return out->size != 0;
}
