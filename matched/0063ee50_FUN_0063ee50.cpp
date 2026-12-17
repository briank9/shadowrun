// STATUS: MATCH (unlisted_3913: five zeroed dwords, thiscall)
struct Z { int a, b, c, d, e; void Clear(); };

// FUNCTION: 0063ee50
void Z::Clear() { a = 0; b = 0; c = 0; d = 0; e = 0; }
