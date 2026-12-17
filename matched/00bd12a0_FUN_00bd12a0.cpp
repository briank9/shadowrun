// STATUS: 36.4% partial
// partial 36.4%: COM vcall pair; cl reloads the second vptr before the args (original loads it after the pushes)
typedef int (__stdcall *F18)(void*, void*, void**);
typedef void (__stdcall *F2)(void*);
void __stdcall Create8(void*, int, int, void*, int, int, int, int);
// FUNCTION: 00bd12a0
void Fn_bd12a0(void* a1, void* a2) {
    void* loc;
    ((F18)(*(void***)a1)[18])(a1, a2, (void**)&a1);
    ((F18)(*(void***)a1)[18])(a1, *(void* volatile*)&a2, &loc);
    Create8(*(void* volatile*)&a2, 0, 0, loc, 0, 0, 1, 0);
    ((F2)(*(void***)a1)[2])(a1);
    ((F2)(*(void***)loc)[2])(loc);
}
