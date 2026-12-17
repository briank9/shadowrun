// STATUS: MATCH
struct DoubleHolder {
    char pad_0[0x40];
    double d40;
};

extern DoubleHolder* g_double_holder;

// FUNCTION: 006a4c10
float FUN_006a4c10() {
    float r = (float)g_double_holder->d40;
    return r;
}
