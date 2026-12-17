// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Unl6894_F1(int v);
int __stdcall Unl6894_F2(int a, int b, int c);

// FUNCTION: 00b84c03
int __stdcall Unl6894_Chain(int a1, int a2) {
    int x = Unl6894_F1(a1);
    if (x == 0) return x;
    int y = Unl6894_F1(x);
    while (y != 0) {
        x = y;
        y = Unl6894_F1(x);
    }
    return Unl6894_F2(a1, x, a2);
}
