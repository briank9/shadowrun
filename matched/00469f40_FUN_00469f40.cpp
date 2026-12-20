// STATUS: 94.1% (34/34B; volatile int z = 0 + 2-arg __stdcall Helper00469f40; only ecx/edx swap differs)
// FUNCTION: 00469f40
void __stdcall Helper00469f40(void* a, int v);
void* __stdcall F_00469f40(void* o, int* p) {
    volatile int z = 0;
    Helper00469f40(o, *p);
    return o;
}
