// STATUS: MATCH (unlisted_3929: Wwise reset: clear a word (volatile store), keep the low bits of a byte, returns this)
// FLAGS: /O1 /Gy
struct X { unsigned short w; unsigned char b; X* Reset(); };

// FUNCTION: 009a9930
X* X::Reset() { unsigned char c = b; c &= 0xfc; *(volatile unsigned short*)&w = 0; b = c; return this; }
