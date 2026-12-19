// STATUS: 29.3% 41B exact; mov edx,[esp+4] hoisted before movq xmm0,[esp-0xc]
// FUNCTION: 0085ae00
struct S12 { int a, b, c; };
extern "C" void __stdcall fn_0085acd0(int x, S12 s);
void __stdcall FUN_0085ae00(int x) {
    S12 s;
    fn_0085acd0(x, s);
}
