// STATUS: MATCH
struct Havok_Indexed {
    int index;
    unsigned char ByteAt(unsigned char* p);
};

// FUNCTION: 00acbe00
unsigned char Havok_Indexed::ByteAt(unsigned char* p)
{
    return p[index];
}
