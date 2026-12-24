// STATUS: 97.0% only the register that holds -1 differs (ours eax, original ecx)
// NOTE: one -1 is stored through a local reference and the collector base is novtable; both add no code.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD

struct BaseRayCaster { BaseRayCaster(void* a, void* b, void* c, void* d); virtual ~BaseRayCaster(); char pad4[0x4c]; };
struct __declspec(novtable) CollBase { virtual void v0(); float m_4; char pad8[0x18]; float m_20; int m_24; char pad28[8]; int m_30; char pad34[0x1c]; int m_50; char pad54[0xc]; int m_60; char pad64[0xc]; CollBase() { m_60 = 0; m_50 = 0; m_20 = 1.0f; { int& q = m_24; q = -1; } m_30 = -1; m_4 = 1.0f; } };
struct Coll : CollBase { virtual void v0();  };
struct ClosestHitCollector : BaseRayCaster { Coll m_c; ClosestHitCollector* m_self; ClosestHitCollector(void* a, void* b, void* c, void* d); };
// FUNCTION: 0060ba20
ClosestHitCollector::ClosestHitCollector(void* a, void* b, void* c, void* d) : BaseRayCaster(a, b, c, d) {  m_self = this; }
