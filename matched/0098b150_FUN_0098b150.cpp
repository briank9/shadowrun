// STATUS: 20.8% zero 6 dwords: orig zeroes via xor ecx and returns this; ours uses imm stores
struct Z6 { int d[6]; Z6* Clear(); };
// FUNCTION: 0098b150
Z6* Z6::Clear() { for (int i = 0; i < 6; i++) d[i] = 0; return this; }
