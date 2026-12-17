// STATUS: MATCH
// cdecl: *out = (*p + *q) & 0xfff
// FUNCTION: 006705f0
void FUN_006705f0(unsigned int* out, unsigned int* p, unsigned int* q) {
    *out = (*p + *q) & 0xfff;
}
