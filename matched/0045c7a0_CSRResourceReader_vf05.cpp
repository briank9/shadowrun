// STATUS: MATCH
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
