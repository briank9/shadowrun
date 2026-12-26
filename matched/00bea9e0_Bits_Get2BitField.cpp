// STATUS: MATCH
// DOES: [Physics] Returns the state (two bits) of one of the motors of a chain link.
// NAME: hkPoweredChainState_Get
// Bits_Get2BitField: extracts the 2-bit field number index from the byte at this (thiscall, byte argument).
struct Bits {
  unsigned char Get2BitField(char index);
};

// FUNCTION: 00bea9e0
unsigned char Bits::Get2BitField(char index) {
  return (unsigned char)(((unsigned char)*(unsigned char*)this >> (unsigned char)(index * 2)) & 3);
}
