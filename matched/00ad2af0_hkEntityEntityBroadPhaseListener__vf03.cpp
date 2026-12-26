// FUNCTION: 0x00ad2af0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Finds and destroys the agent of a pair of bodies that are no longer near.
// NAME: hkEntityEntityBroadPhaseListener_removeCollisionPair
struct Pair {
    char* a;
    char* b;
};
extern int __cdecl hk_00b17720(void* a, void* b);
extern void __cdecl Physics_CheckPairFilter(int res);
struct hkEntityEntityBroadPhaseListener {
    void vf03(Pair* p);
};
void hkEntityEntityBroadPhaseListener::vf03(Pair* p) {
    char* a = p->a + p->a[5];
    char* b = p->b + p->b[5];
    int res = hk_00b17720(a, b);
    if (res != 0) {
        Physics_CheckPairFilter(res);
    }
}
