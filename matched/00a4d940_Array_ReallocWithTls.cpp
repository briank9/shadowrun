// STATUS: MATCH
// DOES: [Containers] Gives a hash table with 32-bit keys a new size and enters all entries again.
// NAME: hkPointerMap32_Resize
#include <string.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex;

struct Pool {
  void* Alloc(int size, int tag);
  void Free(void* p, int size, int tag);
};

struct HashSet {
  int* data;        // keys [0..n), values [n..2n)
  unsigned count;   // high bit = storage not owned
  int mask;         // capacity - 1
  void Insert(int key, int value);
  void Realloc(int n);
};

// FUNCTION: 00a4d940
void HashSet::Realloc(int n) {
  unsigned notOwned = count & 0x80000000;
  int oldCap = mask + 1;
  int* old = data;
  Pool* pool = (Pool*)TlsGetValue(g_tlsIndex);
  data = (int*)pool->Alloc(n * 8, 0x15);
  memset(data, 0, n * 4);
  count = 0;
  mask = n - 1;
  for (int i = 0; i < oldCap; i++) {
    if (old[i] != 0)
      Insert(old[i], old[oldCap + i]);
  }
  if (notOwned == 0)
  {
    Pool* pool2 = (Pool*)TlsGetValue(g_tlsIndex);
    pool2->Free(old, oldCap * 8, 0x15);
  }
}
