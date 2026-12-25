// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Core] Sets the floats at 10 places from offset 0x18 to 0x3c of the object to zero and returns the object.
// Clears ten floats at +0x18..+0x3c (thiscall, returns this in eax).
struct Block { char pad[0x18]; float f[10]; Block* Clear(); };
// FUNCTION: 007e7930
Block* Block::Clear() {
  for (int i = 0; i < 10; ++i) f[i] = 0.0f;
  return this;
}
