// STATUS: 45.3% partial (COMPILER 1310; was 35.9% with VS2005)
// COMPILER: 1310
struct SettingsObj {
  char pad_0[0x214];
  unsigned v214;
  char pad_218[0x280 - 0x218];
  char flag280;
};
extern SettingsObj* g_settingsObj;

// FUNCTION: 004390a0
unsigned __stdcall Settings_ReadOptionalValue(char* p1, unsigned* p2) {
  SettingsObj* s = g_settingsObj;
  if (s->flag280 == 0) {
    *(unsigned*)(p1 + 4) = 0;
    *p2 = 1;
    return 0;
  }
  *(unsigned*)(p1 + 4) = s->v214;
  *p2 = 1;
  return 0;
}
