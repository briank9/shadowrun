// STATUS: MATCH
// Float square of the field at +0x1e8, returned through a float temporary (x87 fstp/fld round trip).
struct S {
    char pad_0[0x1e8];
    float f;
    float Sq() const;
};

// FUNCTION: 005ce540
float S::Sq() const
{
    float r = f * f;
    return r;
}
