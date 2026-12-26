// STATUS: MATCH
// DOES: [UI] Returns the text an edit field shows (it lies behind the real text in the same memory), or 0.
// NAME: XuiEdit_GetDisplayText
struct Buffer_GetEndPointer_Obj {
    char pad_0[0x5c];
    int field_5c;
    char pad_60[0x8c - 0x60];
    int field_8c;
    int Buffer_GetEndPointer();
};
// FUNCTION: 00b8cf7e
int Buffer_GetEndPointer_Obj::Buffer_GetEndPointer()
{
    if (this->field_5c == 0) {
        return 0;
    }
    return this->field_5c + this->field_8c * 2;
}
