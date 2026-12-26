// STATUS: MATCH
// DOES: [Physics] Sorts the collected contact points by distance.
// NAME: hkAllCdPointCollector_sortHits
// FUNCTION: 00a6daf0
struct hkBool {
    char m_bool;
};
extern "C" void __cdecl hkArray_helper_a6db20(void* data, int start, int count, hkBool b);
struct Obj_a6daf0 {
    char pad[0x10];
    void* m_10;
    int m_14;
    void fn();
};
void Obj_a6daf0::fn() {
    hkBool b;
    b.m_bool = 0;
    if (m_14 > 1) {
        hkArray_helper_a6db20(m_10, 0, m_14 - 1, b);
    }
}
