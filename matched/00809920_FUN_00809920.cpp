// STATUS: MATCH
struct Table36c {
    char pad_0[4];
    int* base;
    int* ElementAt36c(int i);
};

// FUNCTION: 00809920
int* Table36c::ElementAt36c(int i)
{
    return base + 9 * i;
}
