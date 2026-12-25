// STATUS: MATCH (thiscall member forwarding to another member on this; arg order (a, b, x, y))
// DOES: [Text] Writes the date of the object as text into the given buffer.
// Thiscall on a 2-int pair: forwards (this->a, this->b, arg1, arg2) to a 4-argument thiscall member on this.
struct Pair2 {
    int a;
    int b;
    int __thiscall Callee4_66a300(int, int, int, int);
    int Fwd(int x, int y);
};

// FUNCTION: 0066a3d0
int Pair2::Fwd(int x, int y) {
    return Callee4_66a300(a, b, x, y);
}
