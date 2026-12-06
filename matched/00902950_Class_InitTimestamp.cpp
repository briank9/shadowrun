// STATUS: MATCH
// FUNCTION: 0x00902950
extern char* g_dat_0126deec;

struct Class {
    char pad_0[0x138];
    double ts;
    void InitTimestamp();
};

void Class::InitTimestamp()
{
    ts = *(double*)(g_dat_0126deec + 0x30);
}
