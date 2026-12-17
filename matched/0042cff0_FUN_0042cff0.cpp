// STATUS: MATCH (out pointer = this + 0x60)
struct S42 {
    char pad_0[0x60];
    void __thiscall FUN_0042cff0(char** out);
};

// FUNCTION: 0042cff0
void __thiscall S42::FUN_0042cff0(char** out)
{
    *out = (char*)this + 0x60;
}
