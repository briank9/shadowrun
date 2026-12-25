// STATUS: MATCH
// DOES: [Network] Returns the sum of the first 32-bit value of the given record times 0xd68 and the object plus 8.
struct Tbl {
    void* At(const int* p);
};

// FUNCTION: 00660fb0
void* Tbl::At(const int* p) {
    return (char*)this + *p * 0xd68 + 8;
}
