// FLAGS: /O2 /Gy
struct Sr { char p[0x16c]; unsigned short s; };
struct O { char p[0x10]; int f; unsigned short s; void F(int b, Sr* s); };
// FUNCTION: 005f76e0
void O::F(int bits, Sr* src) { if (!(bits & f)) { if (bits > f) { s = src == 0 ? 0 : src->s; } f |= bits; } }
