// STATUS: MATCH
// DOES: [Rendering] Creates a fixed index buffer and opens it for writing.
// NAME: DirectX::StaticIB::CreateLocked
// Factory: p = new StaticIB(a3, a4, a5); *outIndex = p->AllocShortIndex(a2, a3); return p;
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

namespace DirectX {
struct StaticIB {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  StaticIB(int a, int b, int c);              // 0x536690
  int AllocShortIndex(int a, int b);          // 0x536840
  int d[0x18 / 4];
};
}

// FUNCTION: 005368e0
DirectX::StaticIB* StaticIB_Create(int* outIndex, int a2, int a3, int a4, int a5)
{
  DirectX::StaticIB* p = new DirectX::StaticIB(a3, a4, a5);
  *outIndex = p->AllocShortIndex(a2, a3);
  return p;
}
