// STATUS: MATCH
// DOES: [Menus] Copies the global 32-bit value at 0x11dcdcc to offset 4 of the given record, sets the 32-bit value at offset 0 of the second argument to 1 and returns zero.
// FUNCTION: 0042ea70
extern int g_11dcdcc;
struct FloatSlot {
    int pad_0;
    int value;
};
int __stdcall FUN_0042ea70(FloatSlot* p, int* flag) {
    p->value = g_11dcdcc;
    *flag = 1;
    return 0;
}
