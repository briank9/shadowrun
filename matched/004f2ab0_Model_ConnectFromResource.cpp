// STATUS: MATCH twin of 004f2490
// DOES: [Objects] Creates an object from the name of a model file, but leaves out the last step of the setup.
// NAME: Adept::World::CreateFromModelFileUnfinished
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_strHeap); }
  ~WS() {
    if (s != 0) {
      if (InterlockedDecrement(Rc()) == 0)
        Free(s - 4);
    }
  }
  WS Section(const char* name) const;          // 00469d70
};
WS __cdecl String_FromWide(const wchar_t* w);  // 00469760

struct Resource {
  int d[6];
  unsigned size;      // +0x18
  int f1c;
  void* data;         // +0x20
  unsigned len;       // +0x24
  int f28;
  int valid;          // +0x2c
  int d2[2];
  Resource(const char* path, int a, int b);    // 00489e20
  ~Resource();                                 // 00489820
};
struct Blob { void* data; unsigned len; };
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  Quat(const float* euler);                    // 00466f70
};

struct ModelLoader {
  int Load(Blob* b, int p2, Quat* q, int p4);  // 004f2630
  int LoadModelSection(const wchar_t* name, int p2, const float* euler, int p4);
};

// FUNCTION: 004f2ab0
int ModelLoader::LoadModelSection(const wchar_t* name, int p2, const float* euler, int p4) {
  WS str = String_FromWide(name);
  char* found = str.Section(".model").s;
  if (found) {
    Blob b;
    Resource res(str.s, 0, 1);
    if (res.valid != 0 && res.size > 0) {
      b.data = res.data;
      b.len = res.len;
      Quat q(euler);
      int r = Load(&b, p2, &q, p4);
      return r;
    }
  }
  return 0;
}
