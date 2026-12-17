// STATUS: MATCH
struct Pool28_007a9910 {
    char* base;
    char* At(int idx);
};

// FUNCTION: 007a9910
char* Pool28_007a9910::At(int idx)
{
    return base + idx * 28;
}
