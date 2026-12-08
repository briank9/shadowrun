// STATUS: 14.3% ecx/esi register choice for the second pointer differs
// FUNCTION: 006a20d0
int __stdcall Cmp_TimestampLess(int param_1, int param_2) {
    unsigned* puVar2;
    unsigned* puVar1;
    if (param_2 == 0) {
        puVar2 = (unsigned*)0;
    } else {
        puVar2 = (unsigned*)(param_2 + 0x48);
    }
    if (param_1 == 0) {
        puVar1 = (unsigned*)0;
    } else {
        puVar1 = (unsigned*)(param_1 + 0x48);
    }
    if (puVar1[1] > puVar2[1]) return 0;
    if (puVar1[1] < puVar2[1]) return 1;
    if (puVar1[0] >= puVar2[0]) return 0;
    return 1;
}
