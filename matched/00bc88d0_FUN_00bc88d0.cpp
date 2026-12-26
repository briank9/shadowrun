// STATUS: MATCH
// DOES: [Math] Returns 1 when more than a fixed time has passed since the time an object keeps.
// NAME: SyncTimer_IsOverLimit_00bc88d0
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
