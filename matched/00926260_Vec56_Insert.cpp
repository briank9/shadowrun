// STATUS: MATCH
// DOES: [HUD] Inserts a number of equal item entries into an array of the buy screen.
// NAME: BuyItem_InsertN
// std::vector<T56>::_Insert_n (VS2005 STL shape), element with out-of-line copy ctor/dtor.
struct T56 {
  int d[14];
  T56(const T56& o);   // 0x922b40
  ~T56();              // 0x922660
};

struct NonscalarTag {};
struct CheckedTag {};

struct Vec56;
inline NonscalarTag MoveCat(T56*) { NonscalarTag t; return t; }

T56* __cdecl Range_Copy56(T56* first, T56* last, T56* dest, Vec56& al, NonscalarTag, CheckedTag);   // 0x9242b0
void __cdecl CopyBackward56(T56* first, T56* last, T56* dest);                       // 0x925030
void __cdecl Fill56(T56* first, T56* last, const T56& v);                                         // 0x925000
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Vec56 {
  int alval;
  T56* first;
  T56* last;
  T56* end;

  __declspec(noreturn) static void Xlen();                   // 0x91ed20
  unsigned int SizeOut() const;                               // 0x91e990
  T56* Allocate(unsigned int n, int hint);                    // 0x91f7d0
  T56* Ufill(T56* p, unsigned int n, const T56& v);           // 0x925830
  T56* Umove(T56* f, T56* l, T56* d);                         // 0x925df0
  void Destroy(T56* f, T56* l);                               // 0x9258e0
  T56* UmoveR(T56* f, T56* l, T56* d) { return Range_Copy56(f, l, d, *this, MoveCat(d), CheckedTag()); }
  unsigned int capacity() const { return first == 0 ? 0 : end - first; }
  unsigned int size() const { return first == 0 ? 0 : last - first; }
  unsigned int max_size() const { return 0x4924924; }
  void InsertN(T56* where, unsigned int count, const T56& val);
};

// FUNCTION: 00926260
void Vec56::InsertN(T56* where, unsigned int count, const T56& val) {
  T56 tmp = val;
  unsigned int cap = capacity();
  if (count == 0)
    ;
  else if (max_size() - size() < count)
    Xlen();
  else if (cap < size() + count) {
    cap = max_size() - cap / 2 < cap ? 0 : cap + cap / 2;
    if (cap < size() + count)
      cap = SizeOut() + count;
    T56* newvec = Allocate(cap, 0);
    T56* ptr = newvec;
    try {
      ptr = UmoveR(first, where, newvec);
      ptr = Ufill(ptr, count, tmp);
      UmoveR(where, last, ptr);
    } catch (...) {
      Destroy(newvec, ptr);
      Mem_FreeOrRelease(newvec, DAT_011e86d8);
      throw;
    }
    count += size();
    if (first != 0) {
      Destroy(first, last);
      Mem_FreeOrRelease(first, DAT_011e86d8);
    }
    end = newvec + cap;
    last = newvec + count;
    first = newvec;
  } else if ((unsigned int)(last - where) < count) {
    Umove(where, last, where + count);
    try {
      Ufill(last, count - (last - where), tmp);
    } catch (...) {
      Destroy(where + count, last + count);
      throw;
    }
    last += count;
    Fill56(where, last - count, tmp);
  } else {
    T56* oldend = last;
    last = Umove(oldend - count, oldend, oldend);
    CopyBackward56(where, oldend - count, oldend);
    Fill56(where, where + count, tmp);
  }
}
