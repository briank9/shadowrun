// STATUS: 29.3% 41B exact; mov edx,[esp+4] hoisted before movq xmm0,[esp-0xc]
// FUNCTION: 0085add0
struct S12 { int a, b, c; };
extern "C" void __stdcall fn_0085ac30(int x, S12 s);
void __stdcall FUN_0085add0(int x) {
    S12 s;
    fn_0085ac30(x, s);
}
