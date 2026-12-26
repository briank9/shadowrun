// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x08 of the object minus the value at +0x04 is zero.
// NAME: Wwise_Check_Field_009a89c0
struct Rng { int pad0; int lo; int hi; bool Empty() const; };
// FUNCTION: 009a89c0
bool Rng::Empty() const { return (hi - lo) == 0; }
