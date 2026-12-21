// STATUS: MATCH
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
