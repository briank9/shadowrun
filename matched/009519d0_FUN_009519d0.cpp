// STATUS: 82.9% (reused b param slot, Tn(a); push order of lea eax,[esp+8] vs mov eax,[esp+8] differs)
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
bool __stdcall Helper(int a, int b, int* out);
// FUNCTION: 009519d0
bool __stdcall FUN_009519d0(int a, int b, bool* out) {
    bool ok = Helper(Tn(a), b, &b);
    if (ok) *out = (b != 0);
    return ok;
}
