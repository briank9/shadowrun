// STATUS: 0.7% partial
// FUNCTION: 00ac5330
// FLAGS: /O2 /Gy /EHs-c-

extern "C" {
    void __cdecl Pool_AllocZero0x80_00ac5330();
    void __cdecl hk_00a4dba0_00ac5330(int n);
    void __cdecl HashSet_Insert_00ac5330(int addr, int val);
    int __cdecl Hash_ProbeSlotIndex_00ac5330(float key);
}

void __cdecl hk_00ac5330_g9(int p1, int p2, int p3, void* p4, int p5) {
    (void)p3;
    (void)p4;
    (void)p5;
    Pool_AllocZero0x80_00ac5330();
    hk_00a4dba0_00ac5330(p2);

    int i = 0;
    while (i < p2) {
        int item = *(int*)(p1 + i * 4);
        HashSet_Insert_00ac5330(item + 0x10, 0);
        int innerCount = *(int*)(item + 0x38);
        int j = 0;
        while (j < innerCount) {
            float* entry = (float*)(*(int*)(item + 0x34) + j * 8);
            Hash_ProbeSlotIndex_00ac5330(entry[1]);
            ++j;
        }
        ++i;
    }
}
