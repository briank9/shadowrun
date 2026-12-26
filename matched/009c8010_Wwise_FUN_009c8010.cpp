// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Audio] Counts up the value in the global 0195afe4.
// NAME: Wwise_Value_Advance_009c8010
extern int g_cnt;
// FUNCTION: 009c8010
void F() { ++g_cnt; }
