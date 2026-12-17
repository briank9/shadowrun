// STATUS: MATCH
extern const float g_k61c770;
struct P61 { char pad_0[0x10]; float a; float b; P61* Set(); };
// FUNCTION: 0061c770
P61* P61::Set() { float k = g_k61c770; a = k; b = k; return this; }
