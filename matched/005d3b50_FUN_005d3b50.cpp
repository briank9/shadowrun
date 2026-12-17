// STATUS: MATCH
struct Table36 {
    char pad_0[4];
    int* base;
    int* ElementAt36(int i);
};

// FUNCTION: 005d3b50
int* Table36::ElementAt36(int i)
{
    return base + 9 * i;
}
