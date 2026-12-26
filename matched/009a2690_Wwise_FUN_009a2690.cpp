// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether 0 is less than the value at +0x10 of the object.
// NAME: Wwise_Check_Field_009a2690
struct S {
    char pad[0x10];
    unsigned int count;
    int Wwise_FUN_009a2690() const;
};
// FUNCTION: 009a2690
int S::Wwise_FUN_009a2690() const { return count > 0; }
