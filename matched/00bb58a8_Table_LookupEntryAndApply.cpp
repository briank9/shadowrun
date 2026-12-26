// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Reads another glyph and adds its outline. Probably: a part of a glyph that is made up of others.
// NAME: GlyphOutline_LoadPart
// FILLER: _ReadWriteBarrier() makes no code; it keeps the copy of the first parameter in esi.
// FUNCTION: 00bb58a8
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
int __stdcall Rd(int addr, int a, int* out); int __stdcall Tb(int* t, int a, int n, int z, int b);
int __stdcall Fn(int* p, int a2, int a3) { int* t = p;  _ReadWriteBarrier(); int n = Rd(*t + 0x130, a2, (int*)&p); if (n == 0) return -1; return Tb(t, a2, n, 0, a3); } // FILLER: see the header
