// STATUS: MATCH
// FUNCTION: 00bc8900
extern const double g_k5345;
struct T5345b {
    char pad_0[0xe0];
    double dE0;
    bool Gt(double x);
};

bool T5345b::Gt(double x) {
    if (x - dE0 > g_k5345) return true;
    return false;
}
