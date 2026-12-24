// STATUS: 96.0% signed radix loop k in ecx (orig eax), radix/mOffset regs edx/ecx swapped + mOffset load after cmp; tail fixed by Swap via Ranks temp
// Opcode-style RadixSort::Sort(const float* input, udword nb, ...) (float version), sister of 00bc2f10.
typedef unsigned int udword;
typedef unsigned char ubyte;
template<class T> inline T J_(T x){ return x ? x : x; }
struct Ranks { udword* p; udword n; void Swap(Ranks& o) { Ranks t = *this; *this = o; o = t; } };
struct RadixSort {
  udword* mHistogram;   // +0x00
  int pad_4;
  udword* mOffset;      // +0x08
  int pad_c;
  Ranks mIndices;       // +0x10
  Ranks mIndices2;      // +0x18
  udword mCurrentSize;  // +0x20
  udword mTotalCalls;   // +0x24
  void CheckResize(udword nb);
  void SwapRanks() { mIndices2.Swap(mIndices); }
  bool CreateHistogramsF(const float* input, udword nb);
  RadixSort& Sort(const float* input2, udword nb, bool unused);
};

// FUNCTION: 00bc3110
RadixSort& RadixSort::Sort(const float* input2, udword nb, bool unused)
{
  if (!input2 || !nb) return *this;
  mTotalCalls++;
  udword* input = (udword*)input2;
  CheckResize(nb);
  if (CreateHistogramsF(input2, nb)) return *this;

  udword NbNegativeValues = 0;
  udword* h3 = &mHistogram[768];
  for (udword i = 128; i < 256; i++) NbNegativeValues += h3[i];

  for (udword j = 0; j < 4; j++) {
    udword* CurCount = J_(&mHistogram[j << 8]);
    if (j != 3) {
      ubyte* InputBytes = (ubyte*)input + j;
      if (mHistogram[(j << 8) + *InputBytes] != nb) {
        mOffset[0] = 0;
        for (udword i = 1; i < 256; i++) mOffset[i] = mOffset[i - 1] + CurCount[i - 1];
        for (udword i = 0; i < nb; i++) {
          udword id = mIndices.p[i];
          udword* o = &mOffset[InputBytes[id << 2]];
          udword v = *o;
          *o = v + 1;
          mIndices2.p[v] = id;
        }
        SwapRanks();
      }
    } else {
      ubyte UniqueVal = J_(*((ubyte*)input + 3));
      if (mHistogram[(j << 8) + UniqueVal] != nb) {
        mOffset[0] = NbNegativeValues;
        udword k, i;
        for (i = 1; i < 128; i++) mOffset[i] = mOffset[i - 1] + CurCount[i - 1];
        mOffset[255] = 0;
        for (i = 0; i < 127; i++) mOffset[254 - i] = CurCount[255 - i] + mOffset[255 - i];
        for (i = 128; i < 256; i++) mOffset[i] += CurCount[i];
        for (k = 0; k < nb; k++) {
          udword Radix = ((ubyte*)input)[mIndices.p[k] * 4 + 3];
          udword* o = &mOffset[J_(Radix)];
          if (Radix < 128) { udword v = *o; *o = v + 1; mIndices2.p[v] = mIndices.p[k]; }
          else { --*o; mIndices2.p[*o] = mIndices.p[k]; }
        }
        SwapRanks();
      } else {
        if (UniqueVal >= 128) {
          for (udword i = 0; i < nb; i++) mIndices2.p[i] = mIndices.p[nb - i - 1];
          SwapRanks();
        }
      }
    }
  }
  return *this;
}
// DOES: [Physics] Sorts float values by a byte-wise radix sort and leaves the order in the index table; negative values are handled in the last pass.
