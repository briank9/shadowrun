// STATUS: MATCH
// DOES: [Containers] Shortens a list of counted texts to the given length and gives up the removed texts.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Free(void*, unsigned);
extern unsigned pool;
struct Reference { long* data; long* Count() const { return data - 1; } ~Reference() { if (data && InterlockedDecrement(Count()) == 0) Free(Count(), pool); } };
struct Vec { Reference* items; int size;  void TruncateReleaseRefs(int); };
// FUNCTION: 0048c0b0
void Vec::TruncateReleaseRefs(int n) { for (int i = n; i < size; ++i) items[i].~Reference(); size = n; }
