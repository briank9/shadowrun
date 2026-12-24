// STATUS: MATCH (all 689 bytes incl. the inline catch block; check.py shows 66.6% only because it stops at the __catch$ label, verify with matched/scratch/pilot_03_bytes.py)
// DOES: [Core] Inserts copies of a record into a list of 12-byte records.
// NAME: Vector12_InsertCopies_005066b0
// std::vector<Rec12>::_Insert_n (VS2005 STL shape) with try/catch-rethrow around the reallocating copy.
struct Rec12 {
  float x, y, z;
};

struct NonscalarTag {};
struct CheckedTag {};

struct Vec12;
inline NonscalarTag MoveCat(Rec12*) { NonscalarTag t; return t; }

Rec12* __cdecl Range_CopyRecords12(Rec12* first, Rec12* last, Rec12* dest, Vec12& al, NonscalarTag, CheckedTag);
void __cdecl Mem_CopyRange12Backward_00505fe0(Rec12* first, Rec12* last, Rec12* dest);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void __cdecl Array_FillVec3Records(Rec12* first, Rec12* last, const Rec12& v) throw();
extern void* DAT_011e86d8;

struct Vec12 {
  int alval;
  Rec12* first;
  Rec12* last;
  Rec12* end;

  __declspec(noreturn) static void Xlen();                                       // 0x504c90
  unsigned int SizeOut() const;                             // 0x504c30
  Rec12* Allocate(unsigned int n);                          // 0x505850
  Rec12* Ufill(Rec12* p, unsigned int n, const Rec12& v);   // 0x5061f0
  Rec12* Umove(Rec12* f, Rec12* l, Rec12* d);               // 0x506520
  Rec12* UmoveR(Rec12* f, Rec12* l, Rec12* d) { return Range_CopyRecords12(f, l, d, *this, MoveCat(d), CheckedTag()); }
  unsigned int capacity() const { return first == 0 ? 0 : end - first; }
  unsigned int size() const { return first == 0 ? 0 : last - first; }
  unsigned int max_size() const { return 0x15555555; }
  void InsertN(Rec12* where, unsigned int count, const Rec12& val);
};

// FUNCTION: 005066b0
void Vec12::InsertN(Rec12* where, unsigned int count, const Rec12& val) {
  Rec12 tmp = val;
  unsigned int cap = capacity();
  if (count == 0)
    ;
  else if (max_size() - size() < count)
    Xlen();
  else if (cap < size() + count) {
    cap = max_size() - cap / 2 < cap ? 0 : cap + cap / 2;
    if (cap < size() + count)
      cap = SizeOut() + count;
    Rec12* newvec = Allocate(cap);
    Rec12* ptr = newvec;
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
    Array_FillVec3Records(where, last - count, tmp);
  } else {
    Rec12* oldend = last;
    last = Umove(oldend - count, oldend, oldend);
    Mem_CopyRange12Backward_00505fe0(where, oldend - count, oldend);
    Array_FillVec3Records(where, where + count, tmp);
  }
}
