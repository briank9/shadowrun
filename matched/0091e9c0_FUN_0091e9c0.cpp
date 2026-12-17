// STATUS: MATCH
struct Arr { int count; char* data; char* At(int n); };
// FUNCTION: 0091e9c0
char* Arr::At(int n) { return data + 56 * n; }
