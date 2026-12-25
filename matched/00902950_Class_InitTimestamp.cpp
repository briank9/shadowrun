// STATUS: MATCH
// DOES: [HUD] Copies the 8-byte value at offset 0x30 of the clock (0x126deec) to offset 0x138 of the object; used by sr::sitAware::StampPanel6.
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
