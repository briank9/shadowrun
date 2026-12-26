// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// DOES: [UI] Reads a field of a record, with checks for missing addresses.
// NAME: XuiClass_GetPropCount_00b754e4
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
