// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Returns the width of the widest character of a sized font; an error is kept in the object.
// NAME: XuiSizedFont_GetMaxAdvance
// The float out-slot is an uninitialised local whose address goes to the callee (stdcall, 2 args).
struct Metric {
    int result;
    int arg;
    float GetScaledFloatA();
};
int __stdcall Metric_ComputeScaledFloatA(int x, float* out);
// FUNCTION: 00baf374
float Metric::GetScaledFloatA() {
    float f;
    int r = Metric_ComputeScaledFloatA(this->arg, &f);
    if (r != 0) this->result = r;
    return f;
}
