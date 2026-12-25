// STATUS: MATCH (unlisted_3910: float read from a base pointer at index*0x80 + 0x20)
// DOES: [Containers] Returns the float at offset 0x20 of the chosen entry of an array of 128-byte entries, whose pointer is at offset 0x10 of the object.
struct T { char pad_0[0x10]; char* base; float Get(int i) const; };

// FUNCTION: 0060c2a0
float T::Get(int i) const { return *(float*)(base + (i << 7) + 0x20); }
