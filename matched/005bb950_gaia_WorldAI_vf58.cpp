// STATUS: MATCH
// DOES: [Scripts] Finds the number of a value of the mission by its name: timer1 to timer8, worldtimer or coretimer; else asks the encounter.
char Ustr_Compare(const wchar_t* a, const wchar_t* b);
namespace gaia {
struct Encounter { unsigned vf58(const wchar_t* s, unsigned* p); };
struct WorldAI : Encounter {
  unsigned vf58(const wchar_t* s, unsigned* p);
};
}
// FUNCTION: 005bb950
unsigned gaia::WorldAI::vf58(const wchar_t* s, unsigned* p) {
  if (!Ustr_Compare(s, L"timer1")) { *p = 0xd; return 0; }
  if (!Ustr_Compare(s, L"timer2")) { *p = 0xe; return 0; }
  if (!Ustr_Compare(s, L"timer3")) { *p = 0xf; return 0; }
  if (!Ustr_Compare(s, L"timer4")) { *p = 0x10; return 0; }
  if (!Ustr_Compare(s, L"timer5")) { *p = 0x11; return 0; }
  if (!Ustr_Compare(s, L"timer6")) { *p = 0x12; return 0; }
  if (!Ustr_Compare(s, L"timer7")) { *p = 0x13; return 0; }
  if (!Ustr_Compare(s, L"timer8")) { *p = 0x14; return 0; }
  if (!Ustr_Compare(s, L"worldtimer")) { *p = 0x15; return 0; }
  if (!Ustr_Compare(s, L"coretimer")) { *p = 0x15; return 0; }
  return Encounter::vf58(s, p);
}
