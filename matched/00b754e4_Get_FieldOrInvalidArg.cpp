// STATUS: 61.8% register use matches; ours returns the error via an inline ret, the original jumps to a shared ret at the end
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b754e4
struct FieldSource {
    char pad_0[0x20];
    unsigned int field;
};

int __stdcall Get_FieldOrInvalidArg(FieldSource* src, unsigned int* out) {
    int r;
    if (src == 0 || out == 0) {
        r = 0x80070057;
    } else {
        *out = src->field;
        r = 0;
    }
    return r;
}
