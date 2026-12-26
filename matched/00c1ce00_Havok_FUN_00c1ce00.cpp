// STATUS: MATCH
// DOES: [Physics] Counts up the value in the global 019897dc.
// NAME: Havok_Value_Advance_00c1ce00
extern int g_hk_c1ce00_counter;
// FUNCTION: 00c1ce00
void Havok_FUN_00c1ce00()
{
  g_hk_c1ce00_counter += 1;
}
