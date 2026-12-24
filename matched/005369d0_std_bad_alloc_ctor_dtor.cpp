// STATUS: MATCH
// DOES: [Rendering] Loads a fixed index buffer from a file.
// NAME: DirectX::StaticIB::Load
// Load: read count, p = new StaticIB(count, a3, a4); if the IB exists fill it from the stream, else skip the bytes
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, unsigned n);   // 0x18
  int pad_4[3];
  unsigned pos;   // 0x10
  unsigned max;   // 0x14
};

struct IndexBuffer {
  virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3();
  virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7();
  virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
  virtual long __stdcall Unlock();   // 0x30
};

namespace DirectX {
struct StaticIB {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  StaticIB(unsigned n, int b, int c);         // 0x536690
  void* AllocShortIndex(int a, unsigned n);   // 0x536840
  int d0;
  IndexBuffer* ib;   // 0x4
  int d[0x10 / 4];
};
}

// FUNCTION: 005369d0
DirectX::StaticIB* StaticIB_Load(Stream* s, int a1, unsigned short* count, int a3, int a4)
{
  s->Read(count, 2);
  DirectX::StaticIB* p = new DirectX::StaticIB(*count, a3, a4);
  if (p->ib) {
    void* data = p->AllocShortIndex(a1, *count);
    s->Read(data, *count * 2);
    p->ib->Unlock();
  } else {
    s->pos += *count * 2;
    if (s->pos > s->max) s->max = s->pos;
  }
  return p;
}
