// STATUS: MATCH (automatch: twin of 00bd91b0)
struct Array16 {
    char* base;
    char* ElementAddr16(int i);
};

// FUNCTION: 008f0aa0
char* Array16::ElementAddr16(int i)
{
    return base + i * 16;
}
