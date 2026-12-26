// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Physics] Calls hkpSimulation::processAgentsOfEntities (00ac5330) with 5 arguments.
// FUNCTION: 00b1bc90
extern "C" const char g_hk_b1b360[];
struct hkW {
    void* __thiscall hkCallee5(int a, int b, int c, const void* d, int e);
    void __thiscall hkWrap3(int a1, int a2, int a3);
};
void hkW::hkWrap3(int a1, int a2, int a3) { hkCallee5(a1, a2, a3, g_hk_b1b360, 0); }
