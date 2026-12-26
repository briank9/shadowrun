// STATUS: MATCH
// DOES: [Physics] Returns the address behind the data of an entry in a memory block with a head of 0xa8 bytes.
// NAME: hkConstraintSchema_GetEnd_00aab8f0
// thiscall: pointer to element (index*32 + base) of the block at +0xc, 4-byte elements after a 0xa8 header.
struct Blk_00aab8f0 { char pad_0[0xa8]; int elems[1]; };
struct Host_00aab8f0 {
  char pad_0[0xc];
  Blk_00aab8f0* blk;   // +0xc
  char pad_10[0x4];
  int base;            // +0x14
  char pad_18[0x50 - 0x18];
  int index;           // +0x50
  void* Elem();
};

// FUNCTION: 00aab8f0
void* Host_00aab8f0::Elem() { int i = (index << 5) + base; return (char*)blk + 0xa8 + i * 4; }
