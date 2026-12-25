// STATUS: MATCH
// DOES: [Weapons] Returns the number of the weapon slot at offset 0x834, or of the present one (offset 0x833) when that is 7; virtual function 154 of sr::Biped and 1 more class.
struct Biped {
    char pad_0[0x833];
    char field_833;
    char field_834;
    char vf9A();
};

// FUNCTION: 0x0093f030
char Biped::vf9A()
{
    char c = this->field_834;
    if (c == 7) {
        c = this->field_833;
    }
    return c;
}
