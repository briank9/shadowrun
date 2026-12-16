// STATUS: 64.5% (partial; header was wrongly MATCH)
extern int g_default_a;
extern int g_default_b;
struct Cond {
    char pad_0[0x18];
    int a_18;
    int b_1c;
    int IsNotDefaultPair();
};
// FUNCTION: 0090bb80
int Cond::IsNotDefaultPair() {
    if (a_18 != g_default_a) {
        goto not_default;
    }
    if (b_1c == g_default_b) {
        return 0;
    }
not_default:
    return 1;
}
