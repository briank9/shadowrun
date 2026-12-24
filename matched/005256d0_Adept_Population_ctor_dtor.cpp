// STATUS: MATCH
// DOES: [Loading] Destroys a group of level objects.
// NAME: Adept::Population::~Population
// Adept::Population::ctor_dtor: destructor. Body clears the two lists at +0xc/+0x1c; members (+0x50 ref-counted
// string, +0x2c/+0x1c/+0xc lists) are destroyed, then the out-of-line base destructor runs.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct RefBuf {
  int data;
  ~RefBuf() {
    if (data != 0) {
      if (InterlockedDecrement((long*)(data - 4)) == 0)
        Free((void*)(data - 4));
    }
  }
};
struct List {
  int d[4];
  void Clear();     // 0x481030
  void Destroy();   // 0x480fc0
  ~List() { Destroy(); }
};
struct Base {
  virtual ~Base();
  int pad_4[2];
};

namespace Adept {
struct Population : Base {
  List m_0c;
  List m_1c;
  List m_2c;
  int pad_3c[5];
  RefBuf m_50;
  virtual ~Population();
};

// FUNCTION: 005256d0
Population::~Population() {
  m_0c.Clear();
  m_1c.Clear();
}
}
