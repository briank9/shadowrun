// STATUS: MATCH
struct Tbl {
    void* At(const int* p);
};

// FUNCTION: 00660fb0
void* Tbl::At(const int* p) {
    return (char*)this + *p * 0xd68 + 8;
}
