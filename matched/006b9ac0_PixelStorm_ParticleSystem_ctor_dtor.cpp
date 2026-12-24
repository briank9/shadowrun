// STATUS: MATCH
// DOES: [Particles] Destroys the settings of a particle layer.
// NAME: PixelStorm::ParticleSystem::~ParticleSystem
// PixelStorm::ParticleSystem::ctor_dtor: destructor. Writes the vtable, destroys the handle reference member at +0x48
// (copies the table entry, then TableRef_ReleaseEntry), then runs the Layer base destructor.
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

struct TableRef {
  unsigned h;
  void ReleaseEntry();
  ~TableRef() {
    HandleEntry* p = &g_HandleTable[h & 0xffff];
    volatile HandleEntry e = *p;
    ReleaseEntry();
  }
};

struct Layer {
  virtual ~Layer();
  char pad_4[0x44];
};

namespace PixelStorm {
struct ParticleSystem : Layer {
  TableRef ref;
  virtual ~ParticleSystem();
};

// FUNCTION: 006b9ac0
ParticleSystem::~ParticleSystem() {
}
}
