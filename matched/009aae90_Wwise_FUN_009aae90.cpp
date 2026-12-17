// STATUS: MATCH (from scratch: cdecl, returns *(*p)++ and decrements *n; /O1 gives inc and dec)
// FLAGS: /O1 /Gy
// FUNCTION: 009aae90
unsigned char F_009aae90(unsigned char** p, int* n) { unsigned char r = *(*p)++; --*n; return r; }
