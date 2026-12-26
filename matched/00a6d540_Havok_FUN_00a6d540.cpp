// STATUS: MATCH
// DOES: [Physics] Sorts the collected hits of a ray by distance.
// NAME: hkAllRayHitCollector_sortHits
// FUNCTION: 00a6d540
struct hkBool {
    char m_bool;
};
extern "C" void __cdecl hkArray_helper_a6d570(void* data, int start, int count, hkBool b);
struct Obj_a6d540 {
    char pad[0x10];
    void* m_10;
    int m_14;
    void fn();
};
void Obj_a6d540::fn() {
    hkBool b;
    b.m_bool = 0;
    if (m_14 > 1) {
        hkArray_helper_a6d570(m_10, 0, m_14 - 1, b);
    }
}
