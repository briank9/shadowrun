// STATUS: MATCH
// DOES: [Network] Writes the address of the part at offset 0xd0 of the object to the 32-bit value at offset 0 of the given record.
struct S {
    void FUN_00667e70(char** out);
};

// FUNCTION: 00667e70
void S::FUN_00667e70(char** out)
{
    *out = (char*)this + 0xd0;
}
