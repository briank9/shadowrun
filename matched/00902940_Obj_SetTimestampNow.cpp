// STATUS: MATCH
// FUNCTION: 0x00902940
extern char* g_dat_0126deec;

struct Obj {
    char pad_0[0xd0];
    double ts;
    void SetTimestampNow();
};

void Obj::SetTimestampNow()
{
    ts = *(double*)(g_dat_0126deec + 0x30);
}
