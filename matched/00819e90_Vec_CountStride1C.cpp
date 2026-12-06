// STATUS: MATCH
struct Vec {
    int pad_0;
    int begin;
    int end;
    int CountStride1C();
};

// FUNCTION: 00819e90
int Vec::CountStride1C()
{
    if (begin == 0)
        return 0;
    return (end - begin) / 0x1c;
}
