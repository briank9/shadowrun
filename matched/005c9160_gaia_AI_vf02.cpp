// STATUS: MATCH
// DOES: [Files] Saves the common part of an AI: names, behaviours, triggers and times.
// NAME: gaia::AI::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int n);
};
struct Rec { int pad[3]; int count; };

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct WString {
  wchar_t* s;
  WString(const wchar_t*);
  long* Rc() const { return (long*)((char*)s - 4); }
  void Release() {
    if (s && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(Rc(), g_heap);
  }
  ~WString() { Release(); }
  WString& operator=(const WString& other) {
    Release();
    s = other.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
};
void Archive_WriteWString(Stream*, const WString&);
struct Item {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual const WString& Name();
  void Save(Stream* s, Rec* r);
};
struct List {
  unsigned Count();
  Item* Get(int);
};
struct Iter {
  List* list;
  int pos;
  Iter(List* l) : list(l), pos(0) {}
  void Begin();
  Item* Get();
  void Next();
};
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Item* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Item* o = q->obj;
  unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct Base {
  void vf02(Stream*, Rec*);
};
struct Vec {
  int alloc;
  Item **first, **last, **limit;
  unsigned size() const { return first == 0 ? 0 : last - first; }
};
struct AI : Base {
  char pad[0x28];
  double t28, time;
  bool f38;
  int f3c;
  char pad40[0x8c-0x40];
  List refs;
  char pad8d[0xac-0x8d];
  bool fac, fad, fae;
  int fb0;
  char padb4[0xc4-0xb4];
  unsigned handle;
  bool fc8;
  char padc9[3];
  List items;
  char padcd[0xfc-0xcd];
  Vec states;
  WString name10c, name110;
  int pad114;
  WString name118, name11c;
  char pad120[8];
  double t128, t130, t138, t140;
  char pad148[0x168-0x148];
  WString name168, name16c;
  void vf02(Stream*, Rec*);
};

// FUNCTION: 005c9160
void AI::vf02(Stream* s, Rec* r)
{
  Base::vf02(s, r);
  if (r->count > 0) return;
  Archive_WriteWString(s, name16c);
  Archive_WriteWString(s, name168);
  s->Write(&fae, 1);
  Archive_WriteWString(s, name10c);
  Archive_WriteWString(s, name110);
  Archive_WriteWString(s, name118);
  Archive_WriteWString(s, name11c);
  int n = states.size();
  s->Write(&n, 4);
  for (Item** p = states.first; p != states.last; ++p)
    (*p)->Save(s, r);
  s->Write(&t138, 8);
  s->Write(&t128, 8);
  s->Write(&t140, 8);
  s->Write(&t130, 8);
  int count = (unsigned short)items.Count();
  s->Write(&count, 2);
  Iter it(&items);
  it.Begin();
  Item* t = it.Get();
  while (t) {
    it.Next();
    t->Save(s, r);
    t = it.Get();
  }
  s->Write(&t28, 8);
  s->Write(&time, 8);
  s->Write(&f38, 1);
  s->Write(&f3c, 4);
  s->Write(&fac, 1);
  s->Write(&fad, 1);
  s->Write(&fae, 1);
  s->Write(&fb0, 4);
  s->Write(&fc8, 1);
  WString name(L"");
  Item* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (obj) name = obj->Name();
  Archive_WriteWString(s, name);
  int total = refs.Count();
  s->Write(&total, 4);
  for (int i = 0; i < total; ++i) {
    name = refs.Get(i)->Name();
    Archive_WriteWString(s, name);
  }
}
}
