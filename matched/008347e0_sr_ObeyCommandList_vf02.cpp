// STATUS: MATCH
// DOES: [AI] Saves the list of orders a character has to follow.
// NAME: sr::ObeyCommandList::Save
// sr::ObeyCommandList::vf02 (Save): base save, then a WString (+0xc), a byte (+0x14), the command count as a
// 16-bit value and every command (vector of pointers at +0x18), then the load-error check.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int n);       // slot 7 (0x1c)
};
struct Rec {
  char pad_0[0xc];
  int count;                                       // +0xc
  void Report();                                   // 0x48e5a0
};
struct WString { wchar_t* p; };
void __cdecl Archive_WriteWString(Stream* s, const WString* w);  // 0x4904b0
int __cdecl Stub_ReturnZero_004811c0(const wchar_t* msg);
struct Command {
  void Save(Stream* s, Rec* r);                    // 0x46e150
};
template<class T> struct Vec {
  int alval;
  T* first;
  T* last;
  T* end_;
};

namespace sr {
struct Base {
  void vf02(Stream* s, Rec* r);                    // 0x46df80
};
struct ObeyCommandList : Base {
  char pad_0[0xc];
  WString str_0c;                                  // +0xc
  int pad_10;
  char b_14;                                       // +0x14
  Vec<Command*> cmds;                              // +0x18
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 008347e0
void ObeyCommandList::vf02(Stream* s, Rec* r)
{
  Base::vf02(s, r);
  if (r->count > 0) return;
  Archive_WriteWString(s, &str_0c);
  s->Write(&b_14, 1);
  int n;
  if (cmds.first == 0) n = 0;
  else n = (unsigned short)(cmds.last - cmds.first);
  s->Write(&n, 2);
  for (Command** it = cmds.first; it != cmds.last; ++it)
    (*it)->Save(s, r);
  if (r->count > 0) {
    r->Report();
    if (Stub_ReturnZero_004811c0(L"failed load, check spew log") != 0)
      __debugbreak();
  }
}
}
