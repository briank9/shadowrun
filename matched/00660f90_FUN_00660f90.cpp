// STATUS: MATCH
struct Tbl {
    unsigned char Get(int* p);
};

// FUNCTION: 00660f90
unsigned char Tbl::Get(int* p)
{
    return ((unsigned char*)this)[(*p + 1) * 0xd68];
}
