// STATUS: MATCH
// DOES: [Files] Saves a list of triggers.
// NAME: gaia::TriggerList::Save
// gaia::TriggerList::vf02 (Save): base save, the trigger count as a 16-bit value, every trigger via a list
// iterator, then the load-error check.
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
int __cdecl Stub_ReturnZero_004811c0(const wchar_t* msg);
struct Trigger {
  void Save(Stream* s, Rec* r);                    // 0x46e150
};
struct List {
  unsigned short Count();                          // 0x4808c0
};
struct __declspec(align(8)) Iter {
  List* list;
  int pos;
  Iter(List* l) : list(l), pos(0) {}
  void Begin();                                    // 0x480c70
  Trigger* Get();                                  // 0x480de0
  void Next();                                     // 0x480d20
};

namespace gaia {
struct Base {
  void vf02(Stream* s, Rec* r);                    // 0x46df80
};
struct TriggerList : Base {
  char pad_0[0xc];
  List list;                                       // +0xc
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 005b5e00
void TriggerList::vf02(Stream* s, Rec* r)
{
  Base::vf02(s, r);
  if (r->count > 0) return;
  int n = list.Count();
  s->Write(&n, 2);
  Iter it(&list);
  it.Begin();
  Trigger* t = it.Get();
  while (t) {
    it.Next();
    t->Save(s, r);
    t = it.Get();
  }
  if (r->count > 0) {
    r->Report();
    if (Stub_ReturnZero_004811c0(L"failed load, check spew log") != 0)
      __debugbreak();
  }
}
}
