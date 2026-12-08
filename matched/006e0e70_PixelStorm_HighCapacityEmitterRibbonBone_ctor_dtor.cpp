// STATUS: MATCH
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct RefBuf {
  void* p;
  ~RefBuf();
};

template<class T> struct Array {
  T* data; int capacity;
  ~Array() { delete[] data; }
};

namespace PixelStorm {

struct EmitterBoneBase {
  virtual ~EmitterBoneBase();
  char pad_4[0x54];
};

struct HighCapacityEmitterRibbonBone : EmitterBoneBase {
  Array<RefBuf> field_58;
  Array<RefBuf> field_60;
  virtual ~HighCapacityEmitterRibbonBone();
};

// FUNCTION: 006e0e70
HighCapacityEmitterRibbonBone::~HighCapacityEmitterRibbonBone() {
}

}
