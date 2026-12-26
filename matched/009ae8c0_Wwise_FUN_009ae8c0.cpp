// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether 0 is less than the value at +0x10 of the object.
// NAME: Wwise_Check_Field_009ae8c0
struct WwiseCountHolder2 {
    char pad_0[0x10];
    unsigned int count;
    int Wwise_FUN_009ae8c0() const;
};
// FUNCTION: 009ae8c0
int WwiseCountHolder2::Wwise_FUN_009ae8c0() const { return count > 0; }
