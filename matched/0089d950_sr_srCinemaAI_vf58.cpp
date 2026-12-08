// STATUS: MATCH
char Ustr_Compare(const wchar_t* a, const wchar_t* b);
namespace gaia {
struct MissCineCoreAI { unsigned vf58(const wchar_t* s, unsigned* p); };
}
namespace sr {
struct srCinemaAI : gaia::MissCineCoreAI {
  unsigned vf58(const wchar_t* s, unsigned* p);
};
}
// FUNCTION: 0089d950
unsigned sr::srCinemaAI::vf58(const wchar_t* s, unsigned* p) {
  if (!Ustr_Compare(s, L"bodyclear")) {
    *p = 0x17;
    return 0;
  }
  return gaia::MissCineCoreAI::vf58(s, p);
}
