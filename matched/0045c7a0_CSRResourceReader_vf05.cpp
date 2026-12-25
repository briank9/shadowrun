// STATUS: MATCH
// DOES: [Files] Returns the difference between the 32-bit value at offset 0x1c of the given record and the 32-bit value at offset 0x18 of the given record; virtual function 5 of CSRResourceReader.
struct CSRResourceReader {
    char pad_0[0x18];
    int f18;
    int f1c;
};

// FUNCTION: 0045c7a0
int __stdcall CSRResourceReader_vf05(CSRResourceReader* self)
{
    return self->f1c - self->f18;
}
