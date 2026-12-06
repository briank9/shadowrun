// STATUS: MATCH
struct CSRInner {
    char pad_0[0x18];
    int f18;
};

struct CSRResourceReader {
    char pad_0[0x10];
    CSRInner* inner;
};

// FUNCTION: 0045c7b0
int __stdcall CSRResourceReader_vf04(CSRResourceReader* self)
{
    return self->inner->f18;
}
