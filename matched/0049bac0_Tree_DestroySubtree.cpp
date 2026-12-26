// STATUS: MATCH
// DOES: [Core] Frees all entries of a part of a sorted tree.
// NAME: Tree_EraseSubtree_0049bac0
struct Obj { char pad_0[0xc]; long rc; void Destroy_0046d8c0(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;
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
struct TableRef {
  unsigned h;
  ~TableRef() {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0();
  }
};
struct Value {
  int a, b, c;
  TableRef ref;
  int d;
};
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  Value value;
  char color;
  char isnil;
};
template <class T> __forceinline void _Destroy(T* p) { p->~T(); }
struct Tree {
  void _Erase(Node* root);
};
// FUNCTION: 0049bac0
void Tree::_Erase(Node* root)
{
  for (Node* p = root; !p->isnil; root = p) {
    _Erase(p->right);
    p = p->left;
    _Destroy(&root->value);
    Mem_FreeOrRelease(root, g_heap);
  }
}
