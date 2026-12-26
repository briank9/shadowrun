// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Writes the value at +0xe0 of the object to the place given by the argument and returns 0; used by Xui_QueryStringPropertyChecked.
// FUNCTION: 00b8988e
struct Xui_Obj {
    char pad_0[0xe0];
    int field_e0;
    int CopyDwordField0xE0(int* out);
};

int Xui_Obj::CopyDwordField0xE0(int* out)
{
    *out = field_e0;
    return 0;
}
