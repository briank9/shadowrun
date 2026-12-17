// STATUS: MATCH
struct HvkByte { unsigned char v; HvkByte* Set(unsigned char c); };

// FUNCTION: 00aaa1f0
HvkByte* HvkByte::Set(unsigned char c) { v = c; return this; }
