// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 4 of the object through the address in the first argument.
// FUNCTION: 00429f90
struct Arr { int base; int* Get(int* out, int i); };
int* Arr::Get(int* out, int i) {
    *out = ((int*)this)[i + 1];
    return out;
}
