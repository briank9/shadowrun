// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Makes a copy of an AI message about a hit.
// NAME: Adept::ReceiverDataMessageOf::Clone_HitData
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_MessageHeap;  // 0x011e86d8

struct Fl { float v; Fl(const Fl& o) : v(o.v) {} };
namespace gaia { struct MoverAI { struct HitData {
    struct P { float x, y, z; } p; int b; Fl f; int c; int d;
  }; }; }

namespace Adept {
struct __declspec(novtable) ReceiverMessage {
  int a, b, c;
  ReceiverMessage(int a_, int b_, int c_) : a(a_), b(b_), c(c_) {}
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_MessageHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
  virtual ReceiverMessage* Clone() const = 0;
};

template <class T>
struct ReceiverDataMessageOf : ReceiverMessage {
  T data;
  ReceiverDataMessageOf(const ReceiverDataMessageOf& o) : ReceiverMessage(o.a, o.b, o.c), data(o.data) {}
  virtual ReceiverMessage* Clone() const;
};

// FUNCTION: 005c2400
template <>
ReceiverMessage* ReceiverDataMessageOf<gaia::MoverAI::HitData>::Clone() const
{
  return new ReceiverDataMessageOf<gaia::MoverAI::HitData>(*this);
}
}
