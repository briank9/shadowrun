// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Loads a file that a shader source includes and remembers its folder for further includes.
// NAME: DirectX::EffectIncludeManager::Open
#include <new>
#include <string.h>
#pragma function(memset)

extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct NS {
  char* s;
  NS() : s(0) {}
  NS(const NS& o) : s(o.s) { AddRef(); }
  ~NS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  long* Rc() const { return (long*)(s - 4); }
  void AddRef() { if (s != 0) InterlockedIncrement((long*)(s - 4)); }
  void Release() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  NS& operator=(const NS& o) {
    Release();
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
  void Assign(const char* p);                         // 0x467930
  void MakeUnique() { if (*(int*)(s - 4) > 1) Assign(s); }
  NS Normalized() const;                              // 0x46a350
  void StripToDirectory();                            // 0x469260
};
NS __cdecl operator+(const NS& a, const char* b);     // 0x46a300

struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
WS __cdecl String_AssignFromUtf8(const NS& src);      // 0x469880

namespace IO {
struct File {
  int pad_0[3];
  int end;        // +0x0c
  int pos;        // +0x10
  int pad_14;
  int base;       // +0x18
  int pad_1c[5];
  File();                                             // 0x48b760
  ~File();                                            // 0x48b7d0
  int Open(const WS& name, unsigned access, int share, int disp, unsigned flags, void* tmpl);  // 0x48db00
  void Read(void* dst, int n);                        // 0x48b300
  int Size() const { return end - pos + base; }
};
}


namespace DirectX {
struct EffectIncludeManager {
  virtual int __stdcall Open(int type, const char* name, const void* parent, const void** ppData, unsigned* pBytes);
  virtual int __stdcall Close(const void* data);
};
}

// FUNCTION: 005378f0
int __stdcall DirectX::EffectIncludeManager::Open(int type, const char* name, const void* parent, const void** ppData, unsigned* pBytes)
{
  IO::File file;
  NS path;
  if (parent != 0) {
    NS dirOfParent;
    dirOfParent.Assign((const char*)parent - 0x100);
    path = dirOfParent + name;
  } else {
    path.Assign(name);
  }
  path = path.Normalized();
  NS dir(path);
  dir.MakeUnique();
  dir.StripToDirectory();
  file.Open(String_AssignFromUtf8(path), 0x80000000, 1, 3, 0x8000000, 0);
  int size = file.Size();
  char* p = (char*)Mem_AllocWithTlsHeap(size + 0x100, g_heap);
  if (!p) throw std::bad_alloc();
  memset(p, 0, 0x100);
  memcpy_s(p, 0x100, dir.s, strnlen(dir.s, 0x7fffffff));
  file.Read(p + 0x100, size);
  *ppData = p + 0x100;
  *pBytes = size;
  return 0;
}
