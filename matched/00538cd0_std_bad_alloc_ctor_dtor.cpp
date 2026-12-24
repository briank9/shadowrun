// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates a fixed vertex buffer without memory on the graphics card.
// NAME: DirectX::StaticVB::CreateEmpty
#include <new>
extern void *g_bufferHeap;
void *__stdcall Mem_AllocWithTlsHeap(unsigned size, void *heap);

namespace DirectX {
struct VertexBuffer {
  virtual void release();
  void *buffer;
  int type;
  unsigned short count, used;
  VertexBuffer() : buffer(0), used(0) {}
};

struct StaticVB : VertexBuffer {
  unsigned char stride;
  virtual void release();
  StaticVB(unsigned short n, unsigned char s) {
    type = 1;
    count = n;
    stride = s;
  }
  static void *operator new(unsigned size) {
    void *p = Mem_AllocWithTlsHeap(size, g_bufferHeap);
    if (!p)
      throw std::bad_alloc();
    return p;
  }
};

// FUNCTION: 00538cd0
StaticVB *CreateStaticVB(unsigned short n, unsigned char stride) {
  return new StaticVB(n, stride);
}
}
