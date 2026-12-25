// STATUS: MATCH
// Opcode-style RadixSort::Sort(const float* input, udword nb, ...) (float version), sister of 00bc2f10.
typedef unsigned int udword;
typedef unsigned char ubyte;
struct Ranks {
  udword* p; udword n;
  udword* Get() const { return p; } udword& operator[](udword i) { return Get()[i]; }
  void Swap(Ranks& o) { Ranks t = *this; *this = o; o = t; } };
struct RadixSort {
  Ranks mHistogram;     // +0x00
  Ranks mOffset;        // +0x08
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
    udword* CurCount = &mHistogram[j << 8];
    if (j != 3) {
      ubyte* InputBytes = (ubyte*)input + j;
      if (mHistogram[(j << 8) + *InputBytes] != nb) {
        mOffset[0] = 0;
        for (udword i = 1; i < 256; i++) mOffset[i] = mOffset[i - 1] + CurCount[i - 1];
        for (udword i = 0; i < nb; i++) {
          udword id = mIndices[i]; mIndices2[mOffset[InputBytes[id << 2]]++] = id;
        }
        SwapRanks();
      }
    } else {
      ubyte UniqueVal = *((ubyte*)input + 3);
      if (mHistogram[(j << 8) + UniqueVal] != nb) {
        mOffset[0] = NbNegativeValues;
        udword i; for (i = 1; i < 128; i++) mOffset[i] = mOffset[i - 1] + CurCount[i - 1];
        mOffset[255] = 0;
        for (i = 0; i < 127; i++) mOffset[254 - i] = mOffset[255 - i] + CurCount[255 - i];
        for (i = 128; i < 256; i++) mOffset[i] += CurCount[i];
        for (udword k = 0; k < nb; k++) { udword Radix = ((ubyte*)input)[mIndices[k] * 4 + 3]; if (Radix < 128) { mIndices2[mOffset[Radix]++] = mIndices[k]; } else { mIndices2[--mOffset[Radix]] = mIndices[k]; } }
        SwapRanks();
      } else {
        if (UniqueVal >= 128) {
          for (udword i = 0; i < nb; i++) mIndices2[i] = mIndices[nb - i - 1];
          SwapRanks();
        }
      }
    }
  }
  return *this;
}
// DOES: [Physics] Sorts float values by a byte-wise radix sort and leaves the order in the index table; negative values are handled in the last pass.
