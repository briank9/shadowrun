// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0xdc of the object minus the value at +0xd8 without its low 3 bits is not zero.
// NAME: Wwise_Check_Field_00996e60
struct WwRange { char pad_0[0xd8]; int lo; int hi; bool Nz() const; };
// FUNCTION: 00996e60
bool WwRange::Nz() const { return ((hi - lo) & -8) != 0; }
