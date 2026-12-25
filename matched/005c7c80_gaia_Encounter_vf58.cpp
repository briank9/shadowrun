// STATUS: MATCH
// DOES: [AI] Finds the number of a value of an AI character by its name, such as health, alive, panic or combat; gives out -1 for unknown names.
char Ustr_Compare(const wchar_t* a, const wchar_t* b);
namespace gaia {
struct Encounter { unsigned vf58(const wchar_t* s, unsigned* p); };
}
// FUNCTION: 005c7c80
unsigned gaia::Encounter::vf58(const wchar_t* s, unsigned* p) {
  if (!Ustr_Compare(s, L"maxnumber")) { *p = 4; return 0; }
  if (!Ustr_Compare(s, L"currentnumber")) { *p = 5; return 0; }
  if (!Ustr_Compare(s, L"health")) { *p = 0; return 0; }
  if (!Ustr_Compare(s, L"vitality")) { *p = 1; return 0; }
  if (!Ustr_Compare(s, L"maxhealth")) { *p = 2; return 0; }
  if (!Ustr_Compare(s, L"alive")) { *p = 3; return 0; }
  if (!Ustr_Compare(s, L"passive")) { *p = 6; return 0; }
  if (!Ustr_Compare(s, L"panic")) { *p = 7; return 0; }
  if (!Ustr_Compare(s, L"combat")) { *p = 8; return 0; }
  if (!Ustr_Compare(s, L"berserk")) { *p = 9; return 0; }
  if (!Ustr_Compare(s, L"surprised")) { *p = 0xa; return 0; }
  if (!Ustr_Compare(s, L"helpless")) { *p = 0xb; return 0; }
  *p = Ustr_Compare(s, L"inquisitive") ? -1 : 0xc;
  return 0;
}
