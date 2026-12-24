// STATUS: MATCH
// DOES: [Rendering] Creates one index buffer from several strips of triangles.
// NAME: IndexBuffer_FromStrips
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
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned dsz, const void* src, unsigned n);

inline void* operator new[](unsigned size) {
  void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
  if (p == 0) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace DirectX {
struct StaticIB {
  void Unlock();   // 0x536640
};
}
DirectX::StaticIB* StaticIB_Create(void** out, int a2, int a3, int a4, int a5);   // 0x5368e0

struct Strip { int count; int pad; int* idx; int pad2[2]; };
struct StripList { int count; int pad; Strip* data; };

// FUNCTION: 00576f10
DirectX::StaticIB* __stdcall BuildIndexBuffer(int unused, int device, unsigned short* count, StripList* list)
{
  unsigned short* buf = new unsigned short[*count];
  int k = 0;
  for (int i = 0; i < list->count; i++) {
    for (int j = 0; j < list->data[i].count; j++) {
      buf[k] = (unsigned short)list->data[i].idx[j];
      k++;
    }
  }
  void* locked = 0;
  DirectX::StaticIB* ib = StaticIB_Create(&locked, device, *count, 0, 2);
  memcpy_s(locked, *count * 2, buf, *count * 2);
  ib->Unlock();
  delete[] buf;
  return ib;
}
