// STATUS: MATCH
// NAME: sr::State_Pursuit::Create
// DOES: [AI] Creates the AI state for following an opponent (0x40 bytes) in the given memory pool.
// FLAGS: /O2 /Gy /arch:SSE2
// Factory: Pool_Alloc(0x40, pool), base ctor with global context, own vptr, flags 1 at +0x24/+0x34, float 1000.0 at +0x2c.
void* Pool_Alloc(unsigned size, void* pool);
extern int g_ctx841c90;
inline void* operator new(unsigned, void* p) { return p; }
struct BaseX { BaseX(int ctx); virtual ~BaseX(); char pad[0x20]; };
struct DerivedX : BaseX {
  DerivedX() : BaseX(g_ctx841c90) {
    f24 = 1; f34 = 1; f2c = 1000.0f;
  }
  virtual ~DerivedX();
  int f24; int pad28; float f2c; int pad30; int f34;
};
// FUNCTION: 00841c90
DerivedX* Create(void* pool) {
  void* p = Pool_Alloc(0x40, pool);
  if (p) return new (p) DerivedX;
  return 0;
}
