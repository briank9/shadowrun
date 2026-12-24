// STATUS: MATCH
// DOES: [Core] Inserts a number of equal 20-byte records into an array and gets more memory when needed.
// NAME: Record20Array_InsertN_00955010
// std::vector<Rec20>::_Insert_n (VS2005 STL shape) with try/catch-rethrow around the reallocating copy.
struct Rec20 {
  int a, b, c, d; float e;
  Rec20() {}
  Rec20(const Rec20& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};

struct NonscalarTag {};
struct CheckedTag {};

struct Vec20;
inline NonscalarTag MoveCat(Rec20*) { NonscalarTag t; return t; }

Rec20* __cdecl Range_CopyRecords20(Rec20* first, Rec20* last, Rec20* dest, Vec20& al, NonscalarTag, CheckedTag);
Rec20* __cdecl Allocate20(unsigned int n, Rec20*);
void __cdecl CopyBackward20(Rec20* first, Rec20* last, Rec20* dest);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void __cdecl Fill20(Rec20* first, Rec20* last, const Rec20& v) throw();
extern void* DAT_011e86d8;

struct Vec20 {
  int alval;
  Rec20* first;
  Rec20* last;
  Rec20* end;

  __declspec(noreturn) static void Xlen();
  unsigned int SizeOut() const;
  Rec20* Ufill(Rec20* p, unsigned int n, const Rec20& v);
  Rec20* Umove(Rec20* f, Rec20* l, Rec20* d);
  Rec20* UmoveR(Rec20* f, Rec20* l, Rec20* d) { return Range_CopyRecords20(f, l, d, *this, MoveCat(d), CheckedTag()); }
  unsigned int capacity() const { return first == 0 ? 0 : end - first; }
  unsigned int size() const { return first == 0 ? 0 : last - first; }
  unsigned int max_size() const { return 0xccccccc; }
  void InsertN(Rec20* where, unsigned int count, const Rec20& val);
};

// FUNCTION: 00955010
void Vec20::InsertN(Rec20* where, unsigned int count, const Rec20& val) {
  Rec20 tmp = val;
  unsigned int cap = capacity();
  if (count == 0)
    ;
  else if (max_size() - size() < count)
    Xlen();
  else if (cap < size() + count) {
    cap = max_size() - cap / 2 < cap ? 0 : cap + cap / 2;
    if (cap < size() + count)
      cap = SizeOut() + count;
    Rec20* newvec = Allocate20(cap, 0);
    Rec20* ptr = newvec;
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
    Fill20(where, last - count, tmp);
  } else {
    Rec20* oldend = last;
    last = Umove(oldend - count, oldend, oldend);
    CopyBackward20(where, oldend - count, oldend);
    Fill20(where, where + count, tmp);
  }
}
