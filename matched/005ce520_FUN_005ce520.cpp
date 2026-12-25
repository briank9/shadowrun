// STATUS: MATCH
// DOES: [AI] Returns the float at offset 0x1dc of the object times the float at offset 0x1dc of the object.
// Float square of the field at +0x1dc, returned through a float temporary (x87 fstp/fld round trip).
struct S {
    char pad_0[0x1dc];
    float f;
    float Sq() const;
};

// FUNCTION: 005ce520
float S::Sq() const
{
    float r = f * f;
    return r;
}
