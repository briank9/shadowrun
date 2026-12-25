// STATUS: MATCH
// DOES: [Shared] Exchanges two records of 8 bytes.
// FUNCTION: 006f5220
struct P { int a; int b; };
void FUN_006f5220(P* x, P* y) {
    P t = *x;
    *x = *y;
    *y = t;
}
