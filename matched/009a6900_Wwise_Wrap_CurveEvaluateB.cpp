// STATUS: MATCH
// FUNCTION: 0x009a6900
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes the call on to the table at offset 0x18.
// NAME: Wwise::CurveTables_ConvertB

struct Inner {
    void target();
};
struct Outer {
    char pad[0x18];
    Inner* inner;
    void Wwise_Wrap_CurveEvaluateB() { inner->target(); }
};
void (Outer::*p_keep)() = &Outer::Wwise_Wrap_CurveEvaluateB;
