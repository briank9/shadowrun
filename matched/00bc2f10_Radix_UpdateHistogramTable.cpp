// STATUS: MATCH
// DOES: [Containers] Sorts whole numbers by their four bytes and keeps only the order of their numbers; uses the last order as a start.
// NAME: RadixSort_SortInts
// Opcode-style RadixSort::Sort(const udword* input, udword nb, bool signedvalues) with member mOffset.
typedef unsigned int udword;
typedef unsigned char ubyte;
struct Ranks { udword* p; udword n; };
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
  bool CreateHistogramsU(const udword* input, udword nb);
  bool CreateHistogramsS(const udword* input, udword nb);
  RadixSort& Sort(const udword* input, udword nb, bool signedvalues);
};

// FUNCTION: 00bc2f10
RadixSort& RadixSort::Sort(const udword* input, udword nb, bool signedvalues)
{
  if (!input || !nb) return *this;
  mTotalCalls++;
  CheckResize(nb);
  bool sorted;
  if (!signedvalues) sorted = CreateHistogramsU(input, nb);
  else sorted = CreateHistogramsS(input, nb);
  if (sorted) return *this;

  udword NbNegativeValues = 0;
  if (signedvalues) {
    udword* h3 = &mHistogram[768];
    for (udword i = 128; i < 256; i++) NbNegativeValues += h3[i];
  }

  for (udword j = 0; j < 4; j++) {
    ubyte* InputBytes = (ubyte*)input + j;
    if (mHistogram[(j << 8) + *InputBytes] != nb) {
      udword* CurCount = &mHistogram[j << 8];
      if (j != 3 || !signedvalues) {
        mOffset[0] = 0;
        for (udword i = 1; i < 256; i++) mOffset[i] = mOffset[i - 1] + CurCount[i - 1];
      } else {
        mOffset[0] = NbNegativeValues;
        udword i;
        for (i = 1; i < 128; i++) mOffset[i] = mOffset[i - 1] + CurCount[i - 1];
        mOffset[128] = 0;
        for (i = 129; i < 256; i++) mOffset[i] = mOffset[i - 1] + CurCount[i - 1];
      }
      for (udword i = 0; i < nb; i++) {
        udword id = mIndices.p[i];
        udword* o = &mOffset[InputBytes[id << 2]];
        udword v = *o;
        *o = v + 1;
        mIndices2.p[v] = id;
      }
      Ranks Tmp = mIndices2; mIndices2 = mIndices; mIndices = Tmp;
    }
  }
  return *this;
}
