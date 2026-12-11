// STATUS: 53.0% structure right (stdcall fwd of 14 args, 4 doubles), arg-load register choice differs (ecx vs edx)
void __stdcall Callee(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h,
                      double d0, double d1, double d2, double d3, int i0, int i1);
// FUNCTION: 00761680
void __stdcall Init_Vec4DefaultValues(void* a, void* b, void* c, void* d, void* e) {
    Callee(a, b, c, d, e, e, e, e, -1.0, 0.0, -1.0, -1.0, 1, 1);
}


