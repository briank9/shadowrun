// STATUS: MATCH (returns the out pointer)
// FUNCTION: 0x00bd90f0
// FLAGS: /O2 /Gy /EHsc
struct Cell {
    int value;
    unsigned char* WriteNonNullFlag(unsigned char* out);
};

unsigned char* Cell::WriteNonNullFlag(unsigned char* out)
{
    *out = (unsigned char)(value != 0);
    return out;
}
