// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Constructor of the ray caster that keeps the closest hit: resets its hit collector to "no hit yet".
// NOTE: same collector class as the matched 0076e790 (sight ray caster).
// FILLER: the volatile cast is a no-code knob that keeps the store order
namespace Havok {
struct BaseRayCaster { char pad[0x4c]; virtual ~BaseRayCaster(); BaseRayCaster(int mode, int a, int b, int c); };
struct __declspec(novtable) HitCollector {
  virtual void Collect(); float earlyOut; char pad_8[0x18]; float fraction; int extra; char pad_28[8]; int key; char pad_34[0x1c]; int level; char pad_54[0xc]; int count; char pad_64[0xc];
  __forceinline HitCollector() { count = 0; level = 0; *(volatile float*)&fraction = 1.0f; extra = -1; key = -1; earlyOut = 1.0f; }
};
struct ClosestHitCollector;
struct ClosestCollector : HitCollector { ClosestHitCollector* owner; virtual void Collect(); __forceinline ClosestCollector() : owner(0) {} };
struct ClosestHitCollector : BaseRayCaster { ClosestCollector collector; virtual ~ClosestHitCollector(); ClosestHitCollector(int mode, int a, int b, int c); };
}
// FUNCTION: 0060ba20
Havok::ClosestHitCollector::ClosestHitCollector(int mode, int a, int b, int c) : Havok::BaseRayCaster(mode, a, b, c) { collector.owner = this; }
