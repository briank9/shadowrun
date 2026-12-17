// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Bc { char v; void Get(char* d); };
// FUNCTION: 00a88c10
void Bc::Get(char* d) { char c = v ? v : v; *d = c; }
