// STATUS: MATCH
// DOES: [Files] Saves a trigger with its conditions and actions.
// NAME: gaia::Trigger::Save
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
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct WString {
  wchar_t* s;
  WString(const wchar_t*);
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WString() {
    if (s && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(Rc(), g_heap);
  }
  bool Empty() const;
};
void Archive_WriteWString(Stream*, const WString&);
struct Item {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual WString* Name();
  void Save(Stream* s, Rec* r);                    // 0x46e150
};
struct List {
  unsigned Count();                          // 0x4808c0
};
struct Iter {
  List* list;
  int pos;
  Iter(List* l) : list(l), pos(0) {}
  void Begin();                                    // 0x480c70
  Item* Get();                                  // 0x480de0
  void Next();                                     // 0x480d20
};

namespace gaia {
struct Base {
  void vf02(Stream*, Rec*);
};
struct Vec {
  int alloc;
  Item **first, **last, **limit;
  unsigned size() const { return first == 0 ? 0 : last - first; }
};
struct Trigger : Base {
  char pad[0x1c];
  WString name;
  char pad20[5];
  bool flag25, flag26;
  double time28;
  bool flag30, flag31;
  float f34, f38;
  List list;
  char pad3d[0x60 - 0x3d];
  double time60;
  bool flag68, flag69, flag6a, flag6b;
  char pad6c[0x78 - 0x6c];
  Vec refs0, refs1, group1, group0;
  Item** current;
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 005b59a0
void Trigger::vf02(Stream* s, Rec* r)
{
  Base::vf02(s, r);
  if (r->count > 0) return;
  Archive_WriteWString(s, name);
  s->Write(&flag26, 1);
  s->Write(&flag6a, 1);
  s->Write(&flag25, 1);
  s->Write(&time28, 8);
  s->Write(&flag30, 1);
  s->Write(&flag31, 1);
  s->Write(&f34, 4);
  s->Write(&f38, 4);
  s->Write(&time60, 8);
  s->Write(&flag68, 1);
  s->Write(&flag6b, 1);
  int n = list.Count();
  s->Write(&n, 4);
  Iter it(&list);
  it.Begin();
  Item* t = it.Get();
  while (t) {
    it.Next();
    if (t && t->Name() && !t->Name()->Empty())
      Archive_WriteWString(s, *t->Name());
    else
      Archive_WriteWString(s, WString(L""));
    t = it.Get();
  }
  n = group1.size();
  s->Write(&n, 4);
  for (Item** p = group1.first; p != group1.last; ++p)
    (*p)->Save(s, r);
  int active = 0;
  n = group0.size();
  s->Write(&n, 4);
  int i = 0;
  for (Item** p = group0.first; p != group0.last; ++p, ++i) {
    (*p)->Save(s, r);
    if (p == current)
      active = i;
  }
  s->Write(&active, 4);
  n = refs1.size();
  s->Write(&n, 4);
  for (Item** p = refs1.first; p != refs1.last; ++p) {
    Item* target = *p;
    int index = 0;
    for (Item** q = group1.first; q != group1.last; ++q) {
      if (*q == target) break;
      ++index;
    }
    int output = index;
    s->Write(&output, 4);
  }
  n = refs0.size();
  s->Write(&n, 4);
  for (Item** p = refs0.first; p != refs0.last; ++p) {
    Item* target = *p;
    int index = 0;
    for (Item** q = group0.first; q != group0.last; ++q) {
      if (*q == target) break;
      ++index;
    }
    int output = index;
    s->Write(&output, 4);
  }
}
}
