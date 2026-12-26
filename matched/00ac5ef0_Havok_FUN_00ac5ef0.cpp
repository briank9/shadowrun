// STATUS: MATCH (thiscall member forwarding to another member on this; pushed constant is a function address)
// DOES: [Physics] Calls hkpSimulation::processAgentsOfEntities (00ac5330) with 5 arguments and returns its result.
void FUN_00ac5280();
struct HkObj {
    int __thiscall Callee5(int a, int b, int c, void (*k)(), int d);
    int __thiscall Havok_FUN_00ac5ef0(int a1, int a2, int a3, int a4);
};

// FUNCTION: 00ac5ef0
int HkObj::Havok_FUN_00ac5ef0(int a1, int a2, int a3, int a4) {
    return Callee5(a1, a2, a3, FUN_00ac5280, a4);
}
