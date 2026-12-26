// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Constructor of an empty search table with texts as keys: 16 places.
// NAME: hkStringMap_ctor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b754;
void* __cdecl memset(void*, int, unsigned int);

struct PoolHeap {
  __declspec(noinline) void* Pool_Alloc(int size, int tag);
};

struct Table {
  void* buf; int f4; int f8;
  Table* Table_AllocFilledBuffer();
};

// FUNCTION: 00bdb2f0
Table* Table::Table_AllocFilledBuffer()
{
  PoolHeap* h = (PoolHeap*)TlsGetValue(g_tls_195b754);
  void* p = h->Pool_Alloc(0xc0, 0x15);
  buf = p;
  memset(p, 0xff, 0x40);
  f4 = 0;
  f8 = 0xf;
  return this;
}
