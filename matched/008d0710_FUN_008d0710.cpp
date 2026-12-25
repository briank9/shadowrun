// STATUS: MATCH
// DOES: [Weapons] Sets the flag at offset 0x386 and stores a reference to an object at offset 0x3d4, or none.
struct Obj710 {
    char pad_0[0x386];
    unsigned char flag_386;
    char pad_387[0x3d4 - 0x387];
    int field_3d4;
    void SetFieldFromNodeOrNull(const int* p);
};

// FUNCTION: 008d0710
void Obj710::SetFieldFromNodeOrNull(const int* p)
{
    flag_386 = 1;
    if (p != 0) {
        field_3d4 = p[1];
        return;
    }
    field_3d4 = 0;
}
