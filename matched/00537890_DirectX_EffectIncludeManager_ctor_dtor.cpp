// STATUS: MATCH
// DOES: [Rendering] Creates the helper that finds the files a shader source includes.
// NAME: DirectX::EffectIncludeManager::EffectIncludeManager
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct String {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  String() : s(0) {}
  String& operator=(const String& other) {
    if (s && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(Rc(), g_heap);
    s = other.s;
    if (s)
      InterlockedIncrement(Rc());
    return *this;
  }
};

namespace DirectX {
struct EffectIncludeManager {
  virtual int __stdcall Open();
  virtual int __stdcall Close();
  String path;
  EffectIncludeManager(const String& name);
};

// FUNCTION: 00537890
EffectIncludeManager::EffectIncludeManager(const String& name) {
  path = name;
}
}
