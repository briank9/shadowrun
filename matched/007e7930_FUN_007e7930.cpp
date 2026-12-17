// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// Clears ten floats at +0x18..+0x3c (thiscall, returns this in eax).
struct Block { char pad[0x18]; float f[10]; Block* Clear(); };
// FUNCTION: 007e7930
Block* Block::Clear() {
  for (int i = 0; i < 10; ++i) f[i] = 0.0f;
  return this;
}
