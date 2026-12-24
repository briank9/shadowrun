// STATUS: MATCH (VS2005 _Insert_n shape, template 005066b0; Rec24 needs a memberwise copy ctor)
// DOES: [Core] Inserts one 24-byte record several times into an array.
// NAME: Record24Array_InsertN_00449c30
// std::vector<Rec24>::_Insert_n (VS2005 STL shape) with try/catch-rethrow around the reallocating copy.
struct Rec24 {
  int a, b, c, d, e;
  char f;
  Rec24(const Rec24& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f) {}
};

struct NonscalarTag {};
struct CheckedTag {};

struct Vec24;
inline NonscalarTag MoveCat(Rec24*) { NonscalarTag t; return t; }

Rec24* __cdecl Array_CopyRecords6(Rec24* first, Rec24* last, Rec24* dest, Vec24& al, NonscalarTag, CheckedTag);
void __cdecl Wrap_CopyRecordBackward(Rec24* first, Rec24* last, Rec24* dest);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void __cdecl Copy_Records24(Rec24* first, Rec24* last, const Rec24& v) throw();
Rec24* __cdecl Alloc_Rec24(unsigned int n, Rec24*);
__declspec(noreturn) void Xlen24();
extern void* DAT_011e86d8;

struct Vec24 {
  int alval;
  Rec24* first;
  Rec24* last;
  Rec24* end;

  unsigned int SizeOut() const;                             // 0x447ca0
  Rec24* Ufill(Rec24* p, unsigned int n, const Rec24& v);   // 0x449440
  Rec24* Umove(Rec24* f, Rec24* l, Rec24* d);               // 0x449a10
  Rec24* UmoveR(Rec24* f, Rec24* l, Rec24* d) { return Array_CopyRecords6(f, l, d, *this, MoveCat(d), CheckedTag()); }
  unsigned int capacity() const { return first == 0 ? 0 : end - first; }
  unsigned int size() const { return first == 0 ? 0 : last - first; }
  unsigned int max_size() const { return 0xaaaaaaa; }
  void InsertN(Rec24* where, unsigned int count, const Rec24& val);
};

// FUNCTION: 00449c30
void Vec24::InsertN(Rec24* where, unsigned int count, const Rec24& val) {
  Rec24 tmp = val;
  unsigned int cap = capacity();
  if (count == 0)
    ;
  else if (max_size() - size() < count)
    Xlen24();
  else if (cap < size() + count) {
    cap = max_size() - cap / 2 < cap ? 0 : cap + cap / 2;
    if (cap < size() + count)
      cap = SizeOut() + count;
    Rec24* newvec = Alloc_Rec24(cap, 0);
    Rec24* ptr = newvec;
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
    Copy_Records24(where, last - count, tmp);
  } else {
    Rec24* oldend = last;
    last = Umove(oldend - count, oldend, oldend);
    Wrap_CopyRecordBackward(where, oldend - count, oldend);
    Copy_Records24(where, where + count, tmp);
  }
}
