// STATUS: 52.0% in-file noinline stub callee lets cl keep out in edx; original keeps out in esi and tests count with cmp [ecx],0
struct Pair {
  int a;
  int b;
};

struct Arr {
  int count;
  char pad_0[4];
  int FindMaxRecordIdx();
  Pair* GetBestEntryOrDefault(Pair* out);
};

// FUNCTION: 0065f090
Pair* Arr::GetBestEntryOrDefault(Pair* out) {
  int n = count;
  out->a = 0;
  out->b = (int)0x80000000;
  if (n != 0) {
    int idx = FindMaxRecordIdx();
    out->a = *(int*)((char*)this + idx * 0x10 + 8);
    out->b = *(int*)((char*)this + idx * 0x10 + 0xc);
  }
  return out;
}

__declspec(noinline) int Arr::FindMaxRecordIdx() {
  return 0;
}
