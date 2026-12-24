// STATUS: MATCH
// DOES: [AI] Finds the number of a difficulty setting by its name.
// NAME: gaia::Difficulty::FindValueByName
// gaia::Difficulty::vf0F: maps a curve name to its index (0..4); other names go to the base.
struct WString { wchar_t* s; };
bool operator!=(const WString& a, const wchar_t* b);   // 0x429800

namespace Adept {
struct Difficulty {
  virtual float vf0E(int i);
  virtual int vf0F(const WString& name, int* out);   // 0x52e420
  int pad_4[2];
  float value;
};
}

namespace gaia {
struct Difficulty : Adept::Difficulty {
  void* curves[5];
  virtual int vf0F(const WString& name, int* out);
};

// FUNCTION: 005cc7c0
int Difficulty::vf0F(const WString& name, int* out) {
  if (!(name != L"bot vs bot damage scale")) *out = 0;
  if (!(name != L"bot vs player damage scale")) { *out = 1; return 0; }
  if (!(name != L"bot health scale")) { *out = 2; return 0; }
  if (!(name != L"speed scale")) { *out = 3; return 0; }
  if (!(name != L"turn scale")) { *out = 4; return 0; }
  return Adept::Difficulty::vf0F(name, out);
}
}
