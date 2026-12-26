// STATUS: MATCH - static __stdcall method, not a thiscall; two real collector classes
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls hkShapeCollectionAgent_staticGetPenetrations (00a89d60) with 10 arguments; virtual function 02 in the vtable 00fce844 and 1 more class.
// NAME: Call_hkShapeCollectionAgent_staticGetPenetrations
struct hkCdPointCollector8 { virtual void addCdPoint(void*); bool m_earlyOut; hkCdPointCollector8() : m_earlyOut(false) {} };
struct hkFlipCollector8 : hkCdPointCollector8 { virtual void addCdPoint(void*); hkCdPointCollector8& m_target; hkFlipCollector8(hkCdPointCollector8& t) : m_target(t) { } };
void hk_00a89d60(void* p1, void* p2, void* p3, void* col);
struct hkSymmetricAgentLinearCast { static void __stdcall vf02(void* p1, void* p2, void* p3, hkCdPointCollector8* p4); };
// FUNCTION: 00a87ad0
void __stdcall hkSymmetricAgentLinearCast::vf02(void* p1, void* p2, void* p3, hkCdPointCollector8* p4)
{
    hkFlipCollector8 a(*p4);
    hkFlipCollector8 b((hkCdPointCollector8&)a);
    hk_00a89d60(p1, p2, p3, &b);
}
