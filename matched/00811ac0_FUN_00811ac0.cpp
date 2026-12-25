// STATUS: MATCH
// DOES: [Core] Returns the exclusive or of the first value of the object and the argument.
// FUNCTION: 00811ac0
struct XorCell {
    int v;
    int __thiscall Xor(int a);
};

int XorCell::Xor(int a) {
    return (~a & v) | (~v & a);
}
