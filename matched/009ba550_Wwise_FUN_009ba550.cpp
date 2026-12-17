// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 009ba550
unsigned char Fn(unsigned char** pp, int* c) { unsigned char v = **pp; ++*pp; --*c; return v; }
