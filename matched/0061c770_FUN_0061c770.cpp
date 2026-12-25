// STATUS: MATCH
// DOES: [Core] Sets the floats at offsets 0x10 and 0x14 of the object to 1.19209e-07 and returns the object.
extern const float g_k61c770;
struct P61 { char pad_0[0x10]; float a; float b; P61* Set(); };
// FUNCTION: 0061c770
P61* P61::Set() { float k = g_k61c770; a = k; b = k; return this; }
