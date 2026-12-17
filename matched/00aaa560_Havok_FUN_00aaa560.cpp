// STATUS: MATCH
struct Arr { int* data; int size;
    int* Last(); };
// FUNCTION: 00aaa560
int* Arr::Last() { return data + size - 1; }
