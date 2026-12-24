// STATUS: MATCH
// DOES: [Particles] Destroys the settings of an emitter along the bones of a character, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterBone::~HighCapacityEmitterBone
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
  char pad_4[0x3c];
};

struct HighCapacityEmitterBone : EmitterBoneBase {
  Array<RefBuf> field_40;
  Array<RefBuf> field_48;
  virtual ~HighCapacityEmitterBone();
};

// FUNCTION: 006e36a0
HighCapacityEmitterBone::~HighCapacityEmitterBone() {
}

}
