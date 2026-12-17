// STATUS: MATCH
struct Ent64 { unsigned lo, hi; };
struct Arr { Ent64* data; char pad_4[4]; int n; int Find(); };
// FUNCTION: 00a4cac0
int Arr::Find() { int i = 0; int n = this->n; if (n >= 0) { Ent64* p = data; do { if (*(unsigned __int64*)p) break; ++i; ++p; } while (i <= n); } return i; }
