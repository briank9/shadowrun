// STATUS: 59.1%
template<class T> inline T Tn(T x) { return x ? x : x; }
void __stdcall Callee(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h,
                      double d0, double d1, double d2, double d3, int i0, int i1);
// FUNCTION: 00761680
void __stdcall Init_Vec4DefaultValues(void* a, void* b, void* c, void* d, void* e) {
    Callee(Tn(a), b, Tn(c), d, e, e, e, e, -1.0, 0.0, -1.0, -1.0, 1, 1);
}
