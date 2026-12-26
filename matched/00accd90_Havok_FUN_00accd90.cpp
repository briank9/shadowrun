// STATUS: MATCH
// DOES: [Physics] Takes the last three of four values away from a sum (Probably: the sizes for the solver).
// NAME: hkConstraintInfo_Sub_00accd90
// Thiscall: subtracts the 2nd..4th int fields of the argument from this.
struct Int4 {
    int a, b, c, d;
    void SubFrom(const Int4* s);
};

// FUNCTION: 00accd90
void Int4::SubFrom(const Int4* s) {
    b -= s->b;
    c -= s->c;
    d -= s->d;
}
