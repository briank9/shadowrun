// STATUS: MATCH
// DOES: [Network] Returns the first byte of the record with the given number (0xd68 bytes each, behind a first part of the same size).
struct Tbl {
    unsigned char Get(int* p);
};

// FUNCTION: 00660f90
unsigned char Tbl::Get(int* p)
{
    return ((unsigned char*)this)[(*p + 1) * 0xd68];
}
