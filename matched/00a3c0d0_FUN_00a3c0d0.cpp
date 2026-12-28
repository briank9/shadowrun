// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Constructor of the settings for compressing an animation: the usual tolerances, 8 bits and the largest block size.
// NAME: WaveletCompressionParams_ctor_00a3c0d0
struct E_a3c0d0 { unsigned short s0, s2; float f4; unsigned short s8; float fc, f10, f14, f18; E_a3c0d0(); };
// FUNCTION: 00a3c0d0
E_a3c0d0::E_a3c0d0() { fc = 0.1f; s0 = 8; s2 = 0xffff; f10 = 0.0f; s8 = 0; f14 = 0.01f; f18 = 0.001f; f4 = 0.01f; }
