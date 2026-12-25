// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 56-byte entries, whose pointer is at offset 4 of the object.
struct Arr { int count; char* data; char* At(int n); };
// FUNCTION: 0091e9c0
char* Arr::At(int n) { return data + 56 * n; }
