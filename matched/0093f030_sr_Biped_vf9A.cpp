// STATUS: MATCH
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
