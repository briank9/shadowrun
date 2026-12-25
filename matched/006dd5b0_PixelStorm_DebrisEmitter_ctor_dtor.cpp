// STATUS: MATCH
// NAME: PixelStorm::DebrisEmitter::~DebrisEmitter
// DOES: [Particles] Destroys a debris emitter: frees its two arrays and runs the destructor of PixelStorm::Fountain.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct FountainB { virtual ~FountainB() throw(); };
struct DbBuf { void* p; ~DbBuf() throw() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); } };
struct DebrisEmitterB : FountainB {
  char pad_4[0x74 - 4];
  DbBuf f74;
  char pad_78[4];
  DbBuf f7c;
  virtual ~DebrisEmitterB() throw();
};
// FUNCTION: 0x006dd5b0 ??1DebrisEmitterB@@UAE@XZ
DebrisEmitterB::~DebrisEmitterB() throw() {}
