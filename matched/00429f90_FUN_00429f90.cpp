// STATUS: MATCH
// FUNCTION: 00429f90
struct Arr { int base; int* Get(int* out, int i); };
int* Arr::Get(int* out, int i) {
    *out = ((int*)this)[i + 1];
    return out;
}
