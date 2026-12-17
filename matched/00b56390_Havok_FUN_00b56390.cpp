// STATUS: 60.0% both Pair compares fold to 'a==b' code; original keeps the out pointer and a cl-held constant 1 (mov cl,1 / xor cl,cl) in each branch; no variant of bool/char/early-return forms beat 60%
struct Pair56 { int a; int b; };
// FUNCTION: 00b56390
void __cdecl FUN_00b56390(bool* out, const Pair56* x, const Pair56* y)
{
    if (x->a == y->a && x->b == y->b) {
        *out = true;
        return;
    }
    *out = false;
}
