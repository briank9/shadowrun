// STATUS: MATCH
struct Arr { int a; int size;
    void Sub(int n); };
// FUNCTION: 00aaab00
void Arr::Sub(int n) { size -= n; }
