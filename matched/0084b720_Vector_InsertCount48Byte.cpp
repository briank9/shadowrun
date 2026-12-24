// STATUS: MATCH
// DOES: [Core] Inserts 48-byte records into a list.
// NAME: Array48_InsertCopies_0084b720
// std::vector<Rec48>::_Insert_n (VS2005 STL shape) with try/catch-rethrow around the reallocating copy.
struct Rec48 {
  struct V3 { float x, y, z; } a; char c, d; struct W { int v; W(const W& o) : v(o.v) {} } e; double f, g; int h;
};

struct NonscalarTag {};
struct CheckedTag {};

struct Vec48;
inline NonscalarTag MoveCat(Rec48*) { NonscalarTag t; return t; }

Rec48* __cdecl Range_CopyRecords48(Rec48* first, Rec48* last, Rec48* dest, Vec48& al, NonscalarTag, CheckedTag);
void __cdecl Mem_CopyRange48Backward(Rec48* first, Rec48* last, Rec48* dest);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void __cdecl Range_FillRecords48(Rec48* first, Rec48* last, const Rec48& v) throw();
extern void* DAT_011e86d8;
Rec48* __cdecl AllocateN(unsigned int n, Rec48*);

struct Vec48 {
  int alval;
  Rec48* first;
  Rec48* last;
  Rec48* end;

  __declspec(noreturn) static void Xlen();                                       // 0x504c90
  unsigned int SizeOut() const;                             // 0x504c30
  static Rec48* Allocate(unsigned int n) { return AllocateN(n, (Rec48*)0); }
  Rec48* Ufill(Rec48* p, unsigned int n, const Rec48& v);   // 0x5061f0
  Rec48* Umove(Rec48* f, Rec48* l, Rec48* d);               // 0x506520
  Rec48* UmoveR(Rec48* f, Rec48* l, Rec48* d) { return Range_CopyRecords48(f, l, d, *this, MoveCat(d), CheckedTag()); }
  unsigned int capacity() const { return first == 0 ? 0 : end - first; }
  unsigned int size() const { return first == 0 ? 0 : last - first; }
  unsigned int max_size() const { return 0x5555555; }
  void InsertN(Rec48* where, unsigned int count, const Rec48& val);
};

// FUNCTION: 0084b720
void Vec48::InsertN(Rec48* where, unsigned int count, const Rec48& val) {
  Rec48 tmp = val;
  unsigned int cap = capacity();
  if (count == 0)
    ;
  else if (max_size() - size() < count)
    Xlen();
  else if (cap < size() + count) {
    cap = max_size() - cap / 2 < cap ? 0 : cap + cap / 2;
    if (cap < size() + count)
      cap = SizeOut() + count;
    Rec48* newvec = Allocate(cap);
    Rec48* ptr = newvec;
    try {
      ptr = UmoveR(first, where, newvec);
      ptr = Ufill(ptr, count, tmp);
      UmoveR(where, last, ptr);
    } catch (...) {
      Mem_FreeOrRelease(newvec, DAT_011e86d8);
      throw;
    }
    count += size();
    if (first != 0)
      Mem_FreeOrRelease(first, DAT_011e86d8);
    end = newvec + cap;
    last = newvec + count;
    first = newvec;
  } else if ((unsigned int)(last - where) < count) {
    Umove(where, last, where + count);
    try {
      Ufill(last, count - (last - where), tmp);
    } catch (...) {
      throw;
    }
    last += count;
    Range_FillRecords48(where, last - count, tmp);
  } else {
    Rec48* oldend = last;
    last = Umove(oldend - count, oldend, oldend);
    Mem_CopyRange48Backward(where, oldend - count, oldend);
    Range_FillRecords48(where, where + count, tmp);
  }
}
