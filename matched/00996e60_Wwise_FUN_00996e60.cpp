// STATUS: MATCH
struct WwRange { char pad_0[0xd8]; int lo; int hi; bool Nz() const; };
// FUNCTION: 00996e60
bool WwRange::Nz() const { return ((hi - lo) & -8) != 0; }
