// STATUS: MATCH
// DOES: [Debug] Writes a text report about the achievement counters of a player.
// NAME: sr::PlayerAchievements::PrintReport
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WS() : s(0) {}
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  void Assign(const wchar_t* p);   // 0x004010fa
};

__declspec(noalias) void __cdecl FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400
void __cdecl Achievement_GetTitleString(WS* out, int i);              // 0x8c8a40

struct AchDefs { char pad_0[0xc]; unsigned short max[50]; };
extern AchDefs* g_achDefs;

struct Achievements {
  unsigned short count[50];     // +0x00
  unsigned short map[9];        // +0x64
  unsigned short race[4];       // +0x76
  char pad_7e[0x38d - 0x7e];
  bool loaded;                  // +0x38d
  void PrintReport(WS* out);
};

// FUNCTION: 00977c90
void Achievements::PrintReport(WS* out)
{
  if (loaded) {
  int i = 0;
  AchDefs* d = g_achDefs;
  do {
    { WS title;
    Achievement_GetTitleString(&title, i);
    WS line;
    FormatWideStringAlloc(&line, L"%s %d of %d\n", title.s, count[i], d->max[i]);
    out->Assign(line.s);
    } i++;
  } while (i < 50);
  WS s;
  FormatWideStringAlloc(&s, L"Race Human %d\n", race[0]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Race Troll %d\n", race[1]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Race Elf %d\n", race[2]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Race Dwarf %d\n", race[3]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Powerstation %d\n", map[0]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Lobby %d\n", map[1]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Nerve Center %d\n", map[2]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Maelstrom %d\n", map[3]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Digsite %d\n", map[4]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Temple %d\n", map[5]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Favela %d\n", map[6]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Poco %d\n", map[7]);
  out->Assign(s.s);
  FormatWideStringAlloc(&s, L"Map Pinnacle %d\n", map[8]);
  out->Assign(s.s);
  } else {
    FormatWideStringAlloc(out, L"No achievement data loaded.");
  }
}
