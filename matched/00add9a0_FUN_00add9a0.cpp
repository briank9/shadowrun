// STATUS: MATCH
struct Out {
    int a0;
    int v;
    int pad_8[2];
    int flag;
};
struct Cur {
    char pad_0[2];
    unsigned short idx;
    char pad_4[0xc];
    int count;
    int Next(int** arr, Out* o);
};

// FUNCTION: 00add9a0
int Cur::Next(int** arr, Out* o)
{
    o->v = (*arr)[idx];
    if (count > 1) {
        idx += 1;
        count = count - 1;
        o->flag = 1;
        return 1;
    }
    return 0;
}
