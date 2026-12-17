// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Fl { float v; Fl* Set(float x); };
// FUNCTION: 00a864e0
Fl* Fl::Set(float x) { v = x; return this; }
