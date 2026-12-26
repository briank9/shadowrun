// STATUS: MATCH
// DOES: [UI] Writes the value at +0x04 of the object to the place given by the argument.
// NAME: Xui_Value_Write_00b7ffc2
struct DwordHolder {
    char pad_0[4];
    int v_4;
    void FUN_00b7ffc2(int* out) const;
};

// FUNCTION: 00b7ffc2
void DwordHolder::FUN_00b7ffc2(int* out) const
{
    *out = v_4;
}
