// STATUS: 11.0% body and cookie match in part; no EH frame (push -1 / fs:[0] block) and no matching register/branch order yet
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS
struct Rec12 {
  unsigned int a, b, c;
  char buf[4];
  Rec12() {}
  Rec12(const Rec12& o) { a = o.a; b = o.b; c = o.c; }
  ~Rec12() {}
};

struct Vec12;

int __cdecl Range_CopyRecords12(int a, int b, int c, Vec12* self, int d, bool e);
int __cdecl Mem_CopyRange12Backward_00505fe0(int a, int b, int c);
void __cdecl Mem_FreeOrRelease(int p, void* q);
void __cdecl Array_FillVec3Records(int a, int b, const Rec12* v);
extern unsigned int DAT_011e86d8;
extern unsigned int DAT_01106d90;
void __cdecl Throw_LengthError();
void __cdecl Throw_BadAlloc();
int __cdecl Havok_Dup();

struct Vec12 {
  int pad_0;
  int begin;
  int end;
  int cap;

  int Alloc(int n);                  // 0x505850
  int Fill(int p, int n, const Rec12* v);  // 0x5061f0
  int Wrap(int a, int b, int c);     // 0x506520
  int Wrap2(int a, int b);           // 0x504c30 placeholder
  void InsertCount12Byte(int pos, unsigned int count, const Rec12* value);
};

// FUNCTION: 005066b0
void Vec12::InsertCount12Byte(int pos, unsigned int count, const Rec12* value) {
  Rec12 v = *value;
  int capn = begin == 0 ? 0 : (cap - begin) / 12;
  if (count != 0) {
    int sz = begin == 0 ? 0 : (end - begin) / 12;
    if (0x15555555U - sz < count) Throw_LengthError();
    sz = begin == 0 ? 0 : (end - begin) / 12;
    if ((unsigned)capn < sz + count) {
      if (0x15555555U - (capn >> 1) < (unsigned)capn) capn = 0;
      else capn = capn + (capn >> 1);
      int sz2 = begin == 0 ? 0 : (end - begin) / 12;
      if ((unsigned)capn < sz2 + count) {
        int h = Havok_Dup();
        capn = h + count;
      }
      int nb = Alloc(capn);
      int r = Range_CopyRecords12(begin, pos, nb, this, pos, false);
      r = Fill(r, count, &v);
      Range_CopyRecords12(pos, end, r, this, pos, false);
      int oldbegin = begin;
      int osz = begin == 0 ? 0 : (end - begin) / 12;
      if (oldbegin != 0) Mem_FreeOrRelease(oldbegin, &DAT_011e86d8);
      cap = nb + capn * 12;
      end = nb + (count + osz) * 12;
      begin = nb;
      return;
    }
    int tail = (end - pos) / 12;
    if ((unsigned)tail < count) {
      int c12 = count * 12;
      Wrap(pos, end, pos + c12);
      int t2 = (end - pos) / 12;
      Fill(end, count - t2, &v);
      end = end + c12;
      Array_FillVec3Records(pos, end - c12, &v);
      return;
    }
    int c12 = count * 12;
    int oldend = end;
    int newend = Wrap2(end - c12, end);
    end = newend;
    Mem_CopyRange12Backward_00505fe0(pos, end - c12, oldend);
    Array_FillVec3Records(pos, pos + c12, &v);
  }
}
