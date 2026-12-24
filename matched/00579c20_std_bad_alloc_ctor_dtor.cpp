// STATUS: MATCH
// DOES: [Rendering] Reads all parameters, textures and techniques of a loaded shader into a description.
// NAME: Elemental::Shader::CreateDescription
extern int g_TlsHeap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern const char* const g_BadAllocMsg;

struct exception_ {
  __declspec(dllimport) exception_(const char* const& msg, int noCopy);
  virtual ~exception_();
  const char* m_what;
  int m_doFree;
};
struct bad_alloc_ : exception_ {
  bad_alloc_() : exception_(g_BadAllocMsg, 1) {}
};

static __forceinline void* AllocOrThrow(unsigned int size) {
  void* p = Mem_AllocWithTlsHeap(size, g_TlsHeap);
  if (p == 0) throw bad_alloc_();
  return p;
}

struct Item30 {
  int f[12];
  void __thiscall Populate(int a, int b);
};

struct Owner {
  char pad_0[0x18];
  int f18;
  Item30* Create(int p);
};

// FUNCTION: 00579c20
Item30* Owner::Create(int p) {
  Item30* it = (Item30*)AllocOrThrow(0x30);
  it->f[0] = 0; it->f[1] = 0; it->f[2] = 0; it->f[3] = 0;
  it->f[4] = 0; it->f[5] = 0; it->f[6] = 0; it->f[7] = 0;
  it->f[8] = 0; it->f[9] = 0; it->f[10] = 0; it->f[11] = 0;
  it->Populate(f18, p);
  return it;
}
