// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Returns 8 for a number below zero, else 0.
// NAME: Float_GetNegativeBit_00ab4cb0
// FUNCTION: 00ab4cb0
int __cdecl F_00ab4cb0(float x) { if (x < 0.0f) return 8; return 0; }
