// STATUS: MATCH
// DOES: [Shared] Adds the second argument times 4 to the first 32-bit value of the given record.
// FUNCTION: 005b8e40
void Fn(int* p, int n) { *p += 4 * n; }
