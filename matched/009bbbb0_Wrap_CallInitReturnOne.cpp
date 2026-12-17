// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
void __cdecl Notify(void* self, int code, int a, int b);
struct S {
    int Wrap_CallInitReturnOne(int a);
};
// FUNCTION: 009bbbb0
int S::Wrap_CallInitReturnOne(int a) { Notify(this, 5, 0, a); return 1; }
