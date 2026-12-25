// STATUS: MATCH
// DOES: [Containers] Prepares an empty list for n entries of 40 bytes; returns false when n is zero and raises an error when n is too large.
struct Vec {
    int pad0;
    char* b; char* e; char* c;
    bool Reserve(unsigned n);
};
char* __stdcall AllocElems(unsigned n);
void LenErr();
// FUNCTION: 005f30c0
bool Vec::Reserve(unsigned n) {
    b = 0; e = 0; c = 0;
    if (n == 0) return false;
    if (n > 0x6666666) LenErr();
    char* p = AllocElems(n);
    c = p + n * 40;
    b = p; e = p;
    return true;
}
