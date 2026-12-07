// STATUS: 57.9% stdcall; the arg byte is loaded into al (original compares it in memory: cmp byte [esp+4],-1), and the default/flag layout differs
// FLAGS: /O2 /Gy
extern int g_tableFlag;
extern unsigned int g_slots[];
extern unsigned int g_defaultSlot;
// FUNCTION: 00b80808 ?Table_GetEntryOrDefault@@YGPAIE@Z
unsigned int* __stdcall Table_GetEntryOrDefault(unsigned char i)
{
  if (g_tableFlag == 0 && i != 0xff) return &g_slots[i];
  return &g_defaultSlot;
}
