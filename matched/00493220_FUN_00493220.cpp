// STATUS: 16.0% (stdcall helper call with two 8-byte struct args; the original builds them in memory temps)
struct Pair8 { int a; int b; };
int __stdcall Callee3_493120(int x, Pair8 p, Pair8 q);

// FUNCTION: 00493220
int __stdcall FUN_00493220(int a1, int a2, int a3) {
    Pair8 p = { a2, a3 };
    Pair8 q = { a2, a3 + 1 };
    Callee3_493120(a1, p, q);
    return a1;
}
