// STATUS: 56.0% (forwarder; the register loads of the args differ from the original)
// Thiscall on a 2-int pair: forwards (this->a, arg1, this->b, arg2) to a 4-argument stdcall.
int __stdcall Callee4_66a300(int, int, int, int);
struct Pair2 {
    int a;
    int b;
    int Fwd(int x, int y);
};

// FUNCTION: 0066a3d0
int Pair2::Fwd(int x, int y) {
    return Callee4_66a300(a, x, b, y);
}
