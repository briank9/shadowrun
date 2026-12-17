// STATUS: 90.9% reads the word as movzx, original is mov ax,word (no zero-extend); return type variants did not change it
// FUNCTION: 009ab540
unsigned short __cdecl WwB(unsigned char** p, int* n) { unsigned short v = *(unsigned short*)*p; *p = (unsigned char*)*p + 2; *n -= 2; return v; }
