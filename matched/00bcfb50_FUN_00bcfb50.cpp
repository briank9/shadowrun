// STATUS: MATCH
// DOES: [Math] Returns the float in the entry chosen by the argument (4 bytes each) of the global table at 01989380.
// NAME: Get_Computed_00bcfb50
extern const float g_table_bcfb50[256];

// FUNCTION: 00bcfb50
float FUN_00bcfb50(unsigned char i)
{
    return g_table_bcfb50[i];
}
