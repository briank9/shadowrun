// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Makes a copy of an AI message that carries a danger zone.
// NAME: Adept::ReceiverDataMessageOf::Clone_DangerZone
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_MessageHeap;

namespace Adept { struct DangerZoneMessageData { int v[8]; }; }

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

// FUNCTION: 0050b6b0
template <>
ReceiverMessage* ReceiverDataMessageOf<Adept::DangerZoneMessageData>::Clone() const
{
  return new ReceiverDataMessageOf<Adept::DangerZoneMessageData>(*this);
}
}
