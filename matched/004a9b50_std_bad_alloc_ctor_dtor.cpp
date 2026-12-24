// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates an entry of an animation blender.
// NAME: Anim::BlendSlot::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap_01277b28;
extern void* g_classData_012779e0;

struct NodeBase {
  virtual void v0();
  int f4;
  int f8;
  int pad_c[5];
  NodeBase(void* cd);
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap_01277b28);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
};

struct Mid : NodeBase {
  Mid(void* cd) : NodeBase(cd) { f8 = 0; }
  virtual void v0();
};

struct Node : Mid {
  float f20;
  float f24;
  Node() : Mid(g_classData_012779e0) { f24 = -1.0f; f20 = 0.0f; }
  virtual void v0();
};

// FUNCTION: 004a9b50
Node* Node_Create()
{
  return new Node;
}
