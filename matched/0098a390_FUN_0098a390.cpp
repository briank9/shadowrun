// STATUS: MATCH
// DOES: [Core] COM help: calls a function of an object by its number and raises an error if that fails.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" int __cdecl fn_98a5d0(int, int, int, int, int, int, void*, int*);
typedef void (__stdcall* ErrFn)(int, int);
extern "C" ErrFn g_err_fn;
// FUNCTION: 0098a390
int __cdecl wrap_98a390(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    int tmp;
    int r = fn_98a5d0(a1, a2, a3, a4, a5, a6, &a7, &tmp);
    if (r < 0) {
        g_err_fn(r, tmp);
    }
    return r;
}
