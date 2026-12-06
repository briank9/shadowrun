// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// STATUS: 51.6%-level same pattern as 00a5a3b0: original has a 16-aligned 0x100 frame with the object at +4, the zero pushed from eax, and the dword at [esp] returned; ours still differs in the zero push and object offset
struct HkShapeCollectionFilter {
    HkShapeCollectionFilter(int v);
    char pad_0[0xfc];
};
struct __declspec(align(16)) HkFilterLocal {
    volatile int ret_0;
    HkShapeCollectionFilter obj_4;
    HkFilterLocal() : obj_4(0) {}
};
// FUNCTION: 00a635d0
int Havok_ConstructShapeFilter() {
    HkFilterLocal l;
    return l.ret_0;
}
