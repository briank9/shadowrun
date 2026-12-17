// STATUS: 22.1% register allocation differs (pdata/n/data in other regs); fn ptr call order
// FUNCTION: 00a4e4b0
struct PoolMem { void* Alloc(int size, int align); void Free(void* p, int size, int align); };
struct Hdr { int size; int cap; int ref; };
typedef PoolMem* (__stdcall *GetPoolFn)(void*);
extern GetPoolFn g_getPool;
extern void* g_poolKey;
void Havok_FUN_00a4e4b0(char** pdata, int n) {
  char* data = *pdata;
  if (((Hdr*)(data - 0xc))->cap >= n) return;
  GetPoolFn fn = g_getPool;
  int r = ((Hdr*)(data - 0xc))->ref - 1;
  ((Hdr*)(data - 0xc))->ref = r;
  if (r < 0) {
    PoolMem* pm = fn(g_poolKey);
    pm->Free((Hdr*)(data - 0xc), ((Hdr*)(data - 0xc))->cap + 0xd, 0x14);
  }
  int newcap = n;
  if (newcap < 0x33) newcap = 0x33;
  PoolMem* pm = fn(g_poolKey);
  Hdr* nh = (Hdr*)pm->Alloc(newcap + 0xd, 0x14);
  nh->cap = newcap;
  nh->size = n;
  nh->ref = 0;
  *pdata = (char*)nh + 0xc;
}
