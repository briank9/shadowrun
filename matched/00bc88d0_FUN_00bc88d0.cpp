// STATUS: MATCH
// FUNCTION: 00bc88d0
extern const double g_k5345;
struct T5345 {
    char pad_0[0x80];
    double d80;
    bool Gt(double x);
};

bool T5345::Gt(double x) {
    if (x - d80 > g_k5345) return true;
    return false;
}
