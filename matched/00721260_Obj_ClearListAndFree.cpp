// STATUS: MATCH
// DOES: [Network] Applies the waiting data to its objects, as far as they still exist, and empties the waiting list.
// NAME: ObjectManager_ApplyPendingData
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct S40 { int d; };
struct Obj { void Ext(S40* s); };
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
struct P { char pad_0[0x40]; S40 s; char pad_44[0x78 - 0x44]; unsigned h; ~P(); static void operator delete(void* q) { Mem_FreeOrRelease(q, DAT_011e86d8); } };
template<class T> inline void Delete(T* p) { if (p) { p->~T(); Mem_FreeOrRelease(p, DAT_011e86d8); } }
struct Node { Node* next; Node* prev; P* val; };
struct PList { int al; Node* head; unsigned size; void clear(); };
struct Owner {
  char pad_0[0x180];
  PList list;
  void ClearListAndFree();
};
// FUNCTION: 00721260
void Owner::ClearListAndFree()
{
  for (Node* n = list.head->next; n != list.head; ) {
    P* p = n->val;
    n = n->next;
    const unsigned& h = p->h;
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o) o->Ext(&p->s);
    delete p;
  }
  list.clear();
}
