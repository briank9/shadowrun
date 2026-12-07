// STATUS: MATCH
struct Vec {
    int pad_0;
    int begin;
    int end;
    int CountElements56();
};

// FUNCTION: 0091f3b0
int Vec::CountElements56()
{
    if (begin == 0)
        return 0;
    return (end - begin) / 0x38;
}
