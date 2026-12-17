// STATUS: 77.8% forwarder: cl ends the call with an extra xor or mov (27 vs 26 bytes) and tail-jumps when the result is dropped; callee pop convention unresolved
struct Inner42 { void Do(int a, int b, int c); };
struct Outer42 {
    Inner42* ptr;
    int Fwd(int a, int b, int c);
};
// FUNCTION: 004275e0
int Outer42::Fwd(int a, int b, int c) {
    ptr->Do(a, b, c); return 0;
}
