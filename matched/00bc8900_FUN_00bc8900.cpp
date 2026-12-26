// STATUS: MATCH
// DOES: [Math] Returns 1 when more than a fixed time has passed since the time an object keeps.
// NAME: SyncTimer_IsOverLimit_00bc8900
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
