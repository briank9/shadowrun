// STATUS: MATCH
// DOES: [AI] Translates the name of a value of a mission or cut scene, such as "timer1", "coretimer" or a variable, into its number.
// NAME: gaia::MissCineCoreAI::GetPropertyId
// gaia::MissCineCoreAI::vf58: timer1..timer8 / coretimer name lookups; otherwise look the name up in the map at
// +0x1ac and fall back to gaia::Encounter::vf58 when it is not found.
char Ustr_Compare(const wchar_t* a, const wchar_t* b);

struct Lookup {
  void* m_map;
  void* m_it;
  void* m_end;
};
struct Map {
  Lookup MakeLookup(const wchar_t* key);       // 0x5b9890
};
struct LI {
  void* node;
  char* a;
  char* b;
  LI() { a = 0; b = 0; node = 0; }
  LI& AssignFrom(const Lookup* s);             // 0x5b8bf0
};

namespace gaia {
struct Encounter { unsigned vf58(const wchar_t* s, unsigned* p); };   // 0x5c7c80
struct MissCineCoreAI : Encounter {
  char pad_0[0x1ac];
  Map timers;                                  // +0x1ac
  unsigned vf58(const wchar_t* s, unsigned* p);
};
}

// FUNCTION: 005ba0e0
unsigned gaia::MissCineCoreAI::vf58(const wchar_t* s, unsigned* p) {
  if (!Ustr_Compare(s, L"timer1")) { *p = 0xd; return 0; }
  if (!Ustr_Compare(s, L"timer2")) { *p = 0xe; return 0; }
  if (!Ustr_Compare(s, L"timer3")) { *p = 0xf; return 0; }
  if (!Ustr_Compare(s, L"timer4")) { *p = 0x10; return 0; }
  if (!Ustr_Compare(s, L"timer5")) { *p = 0x11; return 0; }
  if (!Ustr_Compare(s, L"timer6")) { *p = 0x12; return 0; }
  if (!Ustr_Compare(s, L"timer7")) { *p = 0x13; return 0; }
  if (!Ustr_Compare(s, L"timer8")) { *p = 0x14; return 0; }
  if (!Ustr_Compare(s, L"coretimer")) { *p = 0x15; return 0; }
  LI it;
  it.AssignFrom(&timers.MakeLookup(s));
  if (it.a == it.b)
    return Encounter::vf58(s, p);
  *p = 0x16;
  return (unsigned)(it.a + 0x10);
}
