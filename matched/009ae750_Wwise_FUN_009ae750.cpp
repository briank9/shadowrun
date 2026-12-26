// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether 0 is less than the value at +0x10 of the object.
// NAME: Wwise_Check_Field_009ae750
struct WwiseCountHolder {
    char pad_0[0x10];
    unsigned int count;
    int Wwise_FUN_009ae750() const;
};
// FUNCTION: 009ae750
int WwiseCountHolder::Wwise_FUN_009ae750() const { return count > 0; }
