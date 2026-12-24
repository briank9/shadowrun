// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Constructor of the sight ray caster: resets its hit collector to "no hit yet".
// FILLER: the volatile cast is a no-code knob that keeps the store order
namespace Havok {
struct BaseRayCaster { char pad[0x4c]; virtual void v00(); BaseRayCaster(int mode, int a, int b, int c); };
struct __declspec(novtable) HitCollector {
  virtual void Collect(); float earlyOut; char pad_8[0x18]; float fraction; int extra; char pad_28[8]; int key; char pad_34[0x1c]; int level; char pad_54[0xc]; int count; char pad_64[0xc];
  __forceinline HitCollector() { count = 0; level = 0; *(volatile float*)&fraction = 1.0f; extra = -1; key = -1; earlyOut = 1.0f; }
};
}
namespace sr {
struct SightCaster;
struct SightCasterHitCollector : Havok::HitCollector { SightCaster* owner; virtual void Collect(); __forceinline SightCasterHitCollector() : owner(0) {} };
struct SightCaster : Havok::BaseRayCaster { SightCasterHitCollector collector; virtual void v00(); SightCaster(int a, int b, int c); };
// FUNCTION: 0076e790
SightCaster::SightCaster(int a, int b, int c) : Havok::BaseRayCaster(1, a, b, c) { collector.owner = this; }
}
