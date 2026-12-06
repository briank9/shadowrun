// STATUS: MATCH
struct Pair8 {
    int a;
    int b;
};

struct PairArrayV {
    char pad_0[0x86c];
    Pair8* data;     // +0x86c
    int count;       // +0x870
    int GetPairValue(int i);
};

// FUNCTION: 0093f470
int PairArrayV::GetPairValue(int i)
{
    if (i < 0 || i >= count) {
        return 0;
    }
    return data[i].b;
}
