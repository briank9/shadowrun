// STATUS: MATCH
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
