// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the value of a progress bar, kept inside its range, and shows it.
// NAME: XuiProgressBar_SetValue
void __cdecl Value_Format(int v, char* buf, int radix);
struct ValueC {
    int f0;
    int f4;
    int lo;
    int hi;
    int val;
    char buf[0x10];
    void Refresh();
    void ClampAndFormat(int v);
};
// FUNCTION: 00b90c4e
void ValueC::ClampAndFormat(int v) {
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    val = v;
    Value_Format(v, buf, 10);
    Refresh();
}
