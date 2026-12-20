// FUNCTION: 0060ee00
// STATUS: PARTIAL
struct Cinfo {
    char pad[0xf0];
    Cinfo();
    void setBroadPhaseWorldSize(float s);
    void setSolverIterations(int n);
};
extern "C" int __cdecl Table_FindIndexBinary(int p3, int g);
extern int DAT_01279f3c;
extern "C" void* __cdecl Alloc_FreeSized(int sz, int tag);
struct World {
    char pad[0x154];
    void* p154;
    void __thiscall hk_004f16b0(int p2, int idx, int p4);
    void __thiscall vf01(int p2, int p3, int p4);
};
void __thiscall World::vf01(int p2, int p3, int p4) {
    int idx = Table_FindIndexBinary(p3, DAT_01279f3c);
    hk_004f16b0(p2, idx, p4);
    if (*(int*)(p4 + 0xc) < 1) {
        Cinfo ci;
        ci.setBroadPhaseWorldSize(2000.0f);
        ci.setSolverIterations(8);
        p154 = Alloc_FreeSized(800, 0x2d);
    }
}
