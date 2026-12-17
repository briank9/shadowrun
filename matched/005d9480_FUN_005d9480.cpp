// STATUS: MATCH
struct X { unsigned short w[1]; int Flag(int i); };
// FUNCTION: 005d9480
int X::Flag(int i) { unsigned v = w[i]; return ((v >> 15) ^ 1) & 1; }
