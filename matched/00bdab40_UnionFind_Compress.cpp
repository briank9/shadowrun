// STATUS: 14.8% register allocation differs (original keeps piVar3 in eax, piVar4 in edx, end in edi)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct UnionFindData {
  int* data;
};

struct UnionFind {
  UnionFindData* h;
  int count;
  void Compress();
};

// FUNCTION: 00bdab40
void UnionFind::Compress()
{
  int* piVar4 = h->data;
  int* piVar3 = piVar4;
  int* piVar1 = piVar3 + count;
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 >= 0 && piVar4[*piVar3] >= 0) {
      do {
        *piVar3 = piVar4[*piVar3];
        piVar4 = h->data;
      } while (piVar4[*piVar3] >= 0);
    }
  }
}
