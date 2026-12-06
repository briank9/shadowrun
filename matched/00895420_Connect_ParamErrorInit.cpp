// STATUS: 75.8% struct-copy of the 8-byte pair; the original loads both ints before the first store and keeps the out pointer in eax, ours stores first
struct Pair {
    int a;
    int b;
};

struct Connect {
    void ParamErrorBaseCtor();
    char pad_0[0x508];
    Pair pair_508;
    void ParamErrorInit(Pair* out);
};

// FUNCTION: 00895420
void Connect::ParamErrorInit(Pair* out)
{
    ParamErrorBaseCtor();
    *out = pair_508;
}
