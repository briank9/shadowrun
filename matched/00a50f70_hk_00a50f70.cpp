// STATUS: 90.0% (ecx vs edx)
// FUNCTION: 00a50f70
void __stdcall helper(int a, int b, int c);
struct Obj {
    void f(int a, int b);
};
void Obj::f(int a, int b) {
    helper(a, 4, b);
}
