// STATUS: MATCH
struct Arr { int* data; int size;
    int* Last(); };
// FUNCTION: 00aaa550
int* Arr::Last() { return data + size - 1; }
