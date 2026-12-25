// STATUS: MATCH
// DOES: [Files] Stores the given value at offset 0xc of the given record and returns zero; virtual function 3 of CSRResourceReader.
// FUNCTION: 0x0045c790
// __stdcall (args in stack, ret 8, this unused). Load obj into a local first (obj ? obj : obj) and value via int v.
struct CSRResourceReader {
    char pad_0[0xc];
    int field_c;
};

int __stdcall CSRResourceReader_vf03(CSRResourceReader* obj, int value)
{
    CSRResourceReader* o = obj ? obj : obj;
    int v = value;
    o->field_c = v;
    return 0;
}
