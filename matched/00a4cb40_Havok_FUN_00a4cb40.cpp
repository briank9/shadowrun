// STATUS: MATCH
struct E8c { unsigned lo; unsigned hi; };

struct Tab8c {
  E8c* data;
  int pad4;
  int count;
  __declspec(noinline) void ScanFrom(int start);
};

// FUNCTION: 00a4cb40
__declspec(noinline) void Tab8c::ScanFrom(int start)
{
  int i = start + 1;
  if (i > count) return;
  do {
    E8c& e = data[i];
    unsigned long long q = *(unsigned long long*)&e;
    if (q) return;
    ++i;
  } while (i <= count);
}
