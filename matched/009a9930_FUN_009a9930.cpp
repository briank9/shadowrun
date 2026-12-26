// STATUS: MATCH (unlisted_3929: Wwise reset: clear a word (volatile store), keep the low bits of a byte, returns this)
// FLAGS: /O1 /Gy
// DOES: [Audio] Clears +0x00 of the object, stores the byte at +0x02 without its low 2 bits at +0x02 and returns the object.
// NAME: Obj_Init_009a9930
struct X { unsigned short w; unsigned char b; X* Reset(); };

// FUNCTION: 009a9930
X* X::Reset() { unsigned char c = b; c &= 0xfc; *(volatile unsigned short*)&w = 0; b = c; return this; }
