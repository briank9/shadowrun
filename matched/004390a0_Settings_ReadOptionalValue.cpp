// STATUS: 35.9% branch shape matches; original loads both stack args only inside each branch (ours hoists them above the test)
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
