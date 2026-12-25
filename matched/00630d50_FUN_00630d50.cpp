// STATUS: MATCH
// DOES: [Network] Sets the 16-bit values at offsets 0 and 2 of the object to zero, writes the address of the part at offset 2 of the object to the 32-bit value at offset 4 of the object and returns the object.
struct Q { unsigned short a; unsigned short b; unsigned short* pb;
  Q& Init(); };
// FUNCTION: 00630d50
Q& Q::Init() { a = 0; b = 0; pb = &b; return *this; }
