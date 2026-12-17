// STATUS: MATCH (twin of 00a4bfd0)
struct Arr {
    int* data_0;
    int size_4;
    int* Last();
};

// FUNCTION: 00adf6e0
int* Arr::Last()
{
    return data_0 + size_4 - 1;
}
