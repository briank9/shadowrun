// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Allocates an entry of a sorted tree that holds a text and a number.
// NAME: TreeNode_CreateText_007ed360
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_NodeHeap;

struct RcStr {
  char* p;
  float n;
  RcStr(const RcStr& o) : p(o.p) {
    if (p) InterlockedIncrement((long*)(p - 4));
    n = o.n;
  }
};

struct Node {
  int a, b, c;
  RcStr s;
  char flag;
  char f15;
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_NodeHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  Node(int a_, int b_, int c_, const RcStr& s_, char f) throw() : a(a_), b(b_), c(c_), s(s_), flag(f), f15(0) {}
};

// FUNCTION: 007ed360
Node* __stdcall Node_Create(int a, int b, int c, const RcStr& s, char f)
{
  return new Node(a, b, c, s, f);
}
