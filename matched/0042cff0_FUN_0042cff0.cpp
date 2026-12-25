// STATUS: MATCH (out pointer = this + 0x60)
// DOES: [Menus] Writes the address of the part at offset 0x60 of the object to the 32-bit value at offset 0 of the given record.
struct S42 {
    char pad_0[0x60];
    void __thiscall FUN_0042cff0(char** out);
};

// FUNCTION: 0042cff0
void __thiscall S42::FUN_0042cff0(char** out)
{
    *out = (char*)this + 0x60;
}
