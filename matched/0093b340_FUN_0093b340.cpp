// STATUS: MATCH
// DOES: [Core] Returns whether two records differ in one of their three first bytes or in the value at offset 4.
struct Key {
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char pad_3;
    int d4;
    int Differs(const Key* o) const;
};

// FUNCTION: 0093b340
int Key::Differs(const Key* o) const
{
    if (b0 == o->b0 && b1 == o->b1 && b2 == o->b2 && d4 == o->d4)
        return 0;
    return 1;
}
