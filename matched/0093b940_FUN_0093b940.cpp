// STATUS: MATCH
// DOES: [Core] Stores a number in the bits from 18 on of the first value and keeps its lowest 18 bits and its top bit.
// Bit-field setter: keep bits outside 0x7ffc0000, OR in arg << 18.
struct BitField18 { unsigned v; void SetField(unsigned a); };

// FUNCTION: 0093b940
void BitField18::SetField(unsigned a) { v = (v & 0x8003ffff) | (a << 18); }
