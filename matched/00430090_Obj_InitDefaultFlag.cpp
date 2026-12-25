// STATUS: MATCH
// DOES: [Shared] Copies the global 32-bit value at 0x10ba6dc to offset 4 of the given record, sets the 32-bit value at offset 0 of the second argument to 1 and returns zero.
// FUNCTION: 00430090
extern int g_10ba6dc;
struct FloatSlot {
    int pad_0;
    int value;
};
int __stdcall FUN_0042ea70(FloatSlot* p, int* flag) {
    p->value = g_10ba6dc;
    *flag = 1;
    return 0;
}
