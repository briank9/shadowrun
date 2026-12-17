// STATUS: MATCH (automatch: twin of 00bd91d0)
struct Array64 {
    char* base;
    char* GetElement0x40(int i);
};

// FUNCTION: 00b5d790
char* Array64::GetElement0x40(int i)
{
    return base + i * 64;
}
