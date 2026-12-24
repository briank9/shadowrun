// STATUS: MATCH
// DOES: [Menus] Saves the manager of the in-match screens with its lists of texts and ids to a file.
// NAME: sr::XUIHudManager::Write
// sr::XUIHudManager::vf02: serialise: base-class part (thiscall on this), a count + that many wide strings (+0x58), then a count +
// that many 8-byte records (+0x60), through the stream's virtual Write (slot 7).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int n);
};
struct WString { wchar_t* p; };
struct Rec8 { int a, b; };
void __cdecl Archive_WriteWString(Stream* s, const WString* w);  // 0x4904b0

namespace sr {
struct XUIBase {
  char pad_0[0x50];
  void Serialize(Stream* s, unsigned v);   // 0x49ab80 (thunk to 0x46df80, uses this->+8)
};
struct XUIHudManager : XUIBase {
  int count_50;          // +0x50
  int pad_54;
  WString* strings_58;   // +0x58
  int pad_5c;
  Rec8* records_60;      // +0x60
  int count_64;          // +0x64
  void vf02(Stream* s, unsigned v);
};
}

// FUNCTION: 00734da0
void sr::XUIHudManager::vf02(Stream* s, unsigned v) {
  XUIBase::Serialize(s, v);
  int n = count_50;
  s->Write(&n, 4);
  for (int i = 0; i < n; ++i)
    Archive_WriteWString(s, &strings_58[i]);
  n = count_64;
  s->Write(&n, 4);
  for (int i = 0; i < n; ++i)
    s->Write(&records_60[i], 8);
}
