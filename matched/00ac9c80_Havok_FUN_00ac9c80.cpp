// STATUS: MATCH
struct Counter2 {
    int pad_0;
    int f4;             // +4
    void Dec(int v);
};

// FUNCTION: 00ac9c80
void Counter2::Dec(int v)
{
    f4 -= v;
}
