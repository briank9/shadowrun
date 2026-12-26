// STATUS: MATCH
// DOES: [Containers] Counts the byte values of unsigned numbers for sorting; tells whether they are sorted already.
// NAME: RadixSort_CountUInts
// Opcode-style RadixSort: create byte histograms of udword keys, early out when already sorted (temporal coherence).
typedef unsigned int udword;
typedef unsigned char ubyte;
struct RadixSort {
  udword* mHistogram;   // +0x00
  int mHistogramSize;   // +0x04
  int pad_8[2];
  udword* mRanks;       // +0x10
  int pad_14[5];
  udword mNbHits;       // +0x28
  bool CreateHistograms(const udword* input, udword nb);
};

// FUNCTION: 00bc2900
bool RadixSort::CreateHistograms(const udword* input, udword nb)
{
  for (int k = 0; k < mHistogramSize; k++) mHistogram[k] = 0;
  udword PrevVal = input[mRanks[0]];
  ubyte* p = (ubyte*)input;
  ubyte* pe = &p[nb * 4];
  udword* h0 = &mHistogram[0];
  udword* h1 = &mHistogram[256];
  udword* h2 = &mHistogram[512];
  udword* h3 = &mHistogram[768];
  bool AlreadySorted = true;
  int i = 0;
  while (p != pe) {
    udword Val = input[mRanks[i++]];
    if (Val < PrevVal) { AlreadySorted = false; break; }
    PrevVal = Val;
    h0[*p++]++; h1[*p++]++; h2[*p++]++; h3[*p++]++;
  }
  if (AlreadySorted) { mNbHits++; return true; }
  while (p != pe) {
    h0[*p++]++; h1[*p++]++; h2[*p++]++; h3[*p++]++;
  }
  return false;
}
