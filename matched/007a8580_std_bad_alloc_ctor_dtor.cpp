// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a node with its contents for a sorted tree of 40-byte nodes.
// NAME: Tree40_NewNodeWithValue_007a8580
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_TreeHeap;

struct Val24 {
  int v[6];
};

struct Node {
  Node* left;
  Node* parent;
  Node* right;
  Val24 val;
  char color;
  char isnil;
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_TreeHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
};

struct Tree {
  Node* Buynode(Node* l, Node* p, Node* r, const Val24& v, char c);
};

// FUNCTION: 007a8580
Node* Tree::Buynode(Node* l, Node* p, Node* r, const Val24& v, char c)
{
  Node* n = new Node;
  n->left = l;
  n->parent = p;
  n->right = r;
  n->val = v;
  n->color = c;
  n->isnil = 0;
  return n;
}
