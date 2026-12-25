// STATUS: MATCH
// NAME: ParameterScope::EnsureSorted
// DOES: [Rendering] Makes sure that the sorted list of a group of shader parameters is built, and returns the group.
// FUNCTION: 00554150
struct Obj {
    char pad_0[0xc];
    unsigned char done_c;
    void Buf_GrowAndCopy(int p);
    Obj* InitOnce(int param_1);
};

Obj* Obj::InitOnce(int param_1)
{
    if (done_c == 0) {
        Buf_GrowAndCopy(param_1);
        done_c = 1;
    }
    return this;
}
