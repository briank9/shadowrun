// STATUS: MATCH (from scratch: field-by-field equality chain, order +4,+8,+0,+9,+10; returns 0 if equal)
// DOES: [Network] Returns whether two records differ in one of their two values or three flags.
// FUNCTION: 0097cbd0
struct Rec {
    int f0;                                            // +0
    int f4;                                            // +4
    unsigned char b8;                                  // +8
    unsigned char b9;                                  // +9
    unsigned char ba;                                  // +10
    int Differs(const Rec* o) const;
};

int Rec::Differs(const Rec* o) const
{
    if (f4 == o->f4 && b8 == o->b8 && f0 == o->f0 && b9 == o->b9 && ba == o->ba)
        return 0;
    return 1;
}
