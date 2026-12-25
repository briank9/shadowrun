// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 80-byte entries, whose pointer is the first value of the object.
// base + i*80 (thiscall: this->base + i*5*16)
struct Idx { int base; int At(int i) const; };
// FUNCTION: 00404430
int Idx::At(int i) const { return base + i * 80; }
