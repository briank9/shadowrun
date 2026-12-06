// STATUS: MATCH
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
