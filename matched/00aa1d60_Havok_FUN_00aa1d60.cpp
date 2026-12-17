// STATUS: 46.3% x87 compare: our operand load order and out-store shape differ (41 bytes vs 39); fcompp test ah,0x41 form not reached.
// FLAGS: /O2 /Gy
// FUNCTION: 00aa1d60
void __stdcall Cmp60(bool* out, const float* a, const float* b) { if (!(*a < *b)) *out = true; else *out = false; }
