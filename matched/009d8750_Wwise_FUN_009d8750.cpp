// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Unpacks one 4-bit ADPCM value: adds the difference for the present step to the last sample and keeps it in the 16-bit range.
// NAME: Wwise::ImaAdpcm_DecodeNibble_009d8750
inline int Cl(int v) { if ((short)v == v) return v; return v < -32768 ? -32768 : 32767; }
// FUNCTION: 009d8750
int F(int x, int y, int c) { int v = ((((x >> 1) & 1) * c) >> 1) + (((x >> 2) & 1) * c) + (((x & 1) * c) >> 2) + (c >> 3); if (x & 8) v = -v; return Cl(y + v); }
