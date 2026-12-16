// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
extern int g_tableFlag;
extern unsigned int g_slots[];
extern unsigned int g_defaultSlot;
// FUNCTION: 00b80808 ?Table_GetEntryOrDefault@@YGPAIE@Z
unsigned int* __stdcall Table_GetEntryOrDefault(unsigned char i)
{
  if (g_tableFlag == 0 && i != 0xff) return &g_slots[i];
  return &g_defaultSlot;
}
