// STATUS: MATCH
// DOES: [Shared] Copies the global 32-bit value at 0x10c76b0 to offset 4 of the given record, sets the 32-bit value at offset 0 of the second argument to 1 and returns zero.
// FUNCTION: 00435790
extern int g_10c76b0;
struct FloatSlot {
    int pad_0;
    int value;
};
int __stdcall FUN_0042ea70(FloatSlot* p, int* flag) {
    p->value = g_10c76b0;
    *flag = 1;
    return 0;
}
