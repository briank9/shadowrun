// STATUS: MATCH
struct Arr {
    int* data_0;
    int size_4;
    int* Last();
};

// FUNCTION: 00a4bfd0
int* Arr::Last()
{
    return data_0 + size_4 - 1;
}
