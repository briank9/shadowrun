// STATUS: MATCH (from scratch: copies a double from a global into this, sets a flag byte)
struct Src {
    char pad_0[0x30];
    double f_30;
};
extern Src* g_126deec;

struct Dst {
    char pad_0[0x64];
    char f_64;
    char pad_65[0xb];
    double f_70;
    void FUN_004ca8d0(int unused);
};

// FUNCTION: 004ca8d0
void Dst::FUN_004ca8d0(int unused)
{
    f_64 = 1;
    f_70 = g_126deec->f_30;
}
