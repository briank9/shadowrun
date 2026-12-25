// STATUS: MATCH
// DOES: [Containers] Sets up an empty growable list with room for n entries of 12 bytes; returns false when n is 0.
struct Vec {
    int pad0;
    char* b; char* e; char* c;
    bool Reserve(unsigned n);
};
char* __stdcall AllocElems(unsigned n);
void LenErr();
// FUNCTION: 00505dd0
bool Vec::Reserve(unsigned n) {
    b = 0; e = 0; c = 0;
    if (n == 0) return false;
    if (n > 0x15555555) LenErr();
    char* p = AllocElems(n);
    c = p + n * 12;
    b = p; e = p;
    return true;
}
