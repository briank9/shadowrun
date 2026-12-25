// STATUS: MATCH
// DOES: [AI] Stores a float in the chosen entry of the array at offset 0x3d0 and marks it as set at offset 0x3f4.
struct S76f2 { char pad_0[0x3d0]; void Put(int i, float v); };
// FUNCTION: 0076ff50
void S76f2::Put(int i, float v) { ((unsigned char*)this)[0x3f4 + i] = 1; ((float*)((char*)this + 0x3d0))[i] = v; }
