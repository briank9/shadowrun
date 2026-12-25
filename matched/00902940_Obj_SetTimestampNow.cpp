// STATUS: MATCH
// DOES: [HUD] Copies the 8-byte value at offset 0x30 of the clock (0x126deec) to offset 0xd0 of the object; used by sr::sitAware::StampPanel6IfAlone.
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
