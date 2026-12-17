// STATUS: 24.0% stack layout of by-value struct args (original builds 8-byte temps with sub esp,8; ours pushes ints)
struct P2_592280 {
    int x;
    int y;
};
void __cdecl Fn_591e70(P2_592280 a, P2_592280 b, int c);
// FUNCTION: 00592280
void __cdecl Wrap_592280(int a1, int a2, int a3, int a4, int a5) {
    P2_592280 p1;
    P2_592280 p2;
    p1.x = a3; p1.y = a4; p2.x = a1; p2.y = a2;
    Fn_591e70(p2, p1, a5);
}
