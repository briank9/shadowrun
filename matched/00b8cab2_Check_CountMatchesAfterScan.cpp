// STATUS: 13.3% callee IsIndexInRange is a thiscall that clobbers ecx, so the original (which reads [ecx+0x74] after the call without saving this) cannot be reproduced; ours saves this in esi
// FLAGS: /O1 /Gy
struct Check {
    char pad_0[0x6c];
    int f6c;
    int f70;
    int f74;
    int IsIndexInRange();
    int CountMatchesAfterScan();
};

// FUNCTION: 00b8cab2
int Check::CountMatchesAfterScan() {
    if (IsIndexInRange() == 0 || f74 + 1 != f6c) {
        return 0;
    }
    return 1;
}
