// STATUS: MATCH
// DOES: [Math] Returns the float in the entry chosen by the argument (4 bytes each) of the global table at 01988f80.
// NAME: Get_Computed_00bcfb60
extern const float g_table_bcfb60[256];

// FUNCTION: 00bcfb60
float FUN_00bcfb60(unsigned char i)
{
    return g_table_bcfb60[i];
}
