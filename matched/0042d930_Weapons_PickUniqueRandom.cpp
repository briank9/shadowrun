// STATUS: MATCH
// DOES: [Menus] Picks a random hint for the loading screen of the training that was not among the last 10.
// NAME: CSRBasicTrainingLoading::PickHint
struct Timer { double GetPerfCounterSeconds(); };
extern Timer* g_Timer;
int Rand_NextWord();
void __stdcall Xui_FindNamedEntryChecked(int a, const wchar_t* name, int* out);
void __stdcall Obj_ReleaseLookupEntry(int h);
void Xui_RefreshHandleRect(int h);
extern const wchar_t* g_SniperNames[];

struct Weapons {
  char pad_0[0x5c];
  int field_5c;
  char pad_60[0x74 - 0x60];
  int field_74;
  int field_78;
  int used[10];
  char pad_a4[0xa8 - 0xa4];
  double time;
  void PickUniqueRandom();
};

// FUNCTION: 0042d930
void Weapons::PickUniqueRandom() {
  time = g_Timer->GetPerfCounterSeconds();
  int r;
  do {
    r = Rand_NextWord() % 0x4c;
    int i = 0;
    int* p = used;
    do {
      if (*p == r) r = -1;
      if (*p == -1) { used[i] = r; break; }
      i++;
      p++;
    } while (i < 10);
  } while (r == -1);
  Xui_FindNamedEntryChecked(field_74, g_SniperNames[r], &field_78);
  int h = field_5c;
  Obj_ReleaseLookupEntry(field_78);
  Xui_RefreshHandleRect(h);
}
