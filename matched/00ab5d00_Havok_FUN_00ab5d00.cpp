// STATUS: MATCH
struct Arr { char pad[0x1c]; int n; char* Off(char* p) const; };
// FUNCTION: 00ab5d00
char* Arr::Off(char* p) const { return p + 48 * n; }
