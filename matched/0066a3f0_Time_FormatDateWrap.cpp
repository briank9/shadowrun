// STATUS: 72.7% unsigned __int64 arg with Tn(a); arg push scheduling still differs
template<class T> inline T Tn(T x) { return x ? x : x; }
extern "C" void __stdcall Time_FormatDateString(unsigned __int64 t, int a, int b);
struct TimeVal {
    unsigned __int64 val;
    void FormatDateWrap(int a, int b);
};
// FUNCTION: 0066a3f0
void TimeVal::FormatDateWrap(int a, int b) {
    Time_FormatDateString(val - 0x7080, Tn(a), b);
}
