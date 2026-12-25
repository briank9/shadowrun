// STATUS: MATCH
// DOES: [AI] Returns the float at offset 0x1e8 of the object times the float at offset 0x1e8 of the object.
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
