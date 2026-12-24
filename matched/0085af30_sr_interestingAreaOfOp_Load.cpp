// STATUS: MATCH
// DOES: [AI] Loads one step of a bot plan: named areas of the map with their settings.
// NAME: sr::interestingAreaOfOp::Load
struct Table;
extern Table* g_1959750;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefString {
  wchar_t* s;
  RefString() throw() : s(0) {}
  long* Rc() const { return (long*)s - 1; }
  ~RefString() throw() {
    if (s && InterlockedDecrement(Rc()) == 0) {
      long* header = Rc();
      Mem_FreeOrRelease(header, g_heap);
    }
  }
  RefString& operator=(const RefString& rhs) {
    if (s && InterlockedDecrement(Rc()) == 0) {
      long* header = Rc();
      Mem_FreeOrRelease(header, g_heap);
    }
    s = rhs.s;
    if (s) {
      long* r = Rc();
      InterlockedIncrement(r);
    }
    return *this;
  }
};

struct TeamId {
  unsigned h;
  TeamId(int v) { Set(v); }
  void Set(int v);       // 0x4e8df0
};

void Stream_ReadWString(Stream* s, RefString* w);   // 0x490460
void Stream_ReadTeam(Stream* s, TeamId* id);       // 0x4e9230

template<int Kind> struct Point {
  float x, y, z;
  Point() {}
};
template<class T> struct AreaVec {
  int allocator;
  T* first;
  T* last;
  T* end;
  void Resize(unsigned n, T value = T());
};

struct Base {
  char pad[0xc];
  void Load(Stream* s, const Id& id, Ctx* c);  // 0x46d8a0
};
namespace sr {
struct interestingAreaOfOp : Base {
  Array<RefString> names;
  TeamId team;
  int field18;
  float field1c;
  RefString name;
  bool b24, b25, b26, b27;
  AreaVec<Point<0> > vec28;
  AreaVec<Point<1> > vec38;
  void Load(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0085af30
void interestingAreaOfOp::Load(Stream* s, const Id& id, Ctx* c)
{
  Base::Load(s, Id(id, g_1959750), c);
  if (c->count > 0) return;
  int n;
  s->Read(&n, 4);
  names.Resize(n);
  for (int i = 0; i < n; ++i) {
    RefString tmp;
    Stream_ReadWString(s, &tmp);
    names.data[i] = tmp;
  }
  Stream_ReadTeam(s, &team);
  if (team.h == 0xff) team = TeamId(0xfe);
  s->Read(&field18, 4);
  Stream_ReadWString(s, &name);
  s->Read(&field1c, 4);
  s->Read(&b24, 1);
  s->Read(&b25, 1);
  s->Read(&b26, 1);
  s->Read(&b27, 1);
  if ((id.v & 0xfff00000) >= 0x100000) {
    int count;
    s->Read(&count, 4);
    vec38.Resize(count);
    for (int i = 0; i < count; ++i)
      s->Read(&vec38.first[i], 12);
    s->Read(&count, 4);
    vec28.Resize(count);
    for (int i = 0; i < count; ++i)
      s->Read(&vec28.first[i], 12);
  }
}
}
