// STATUS: MATCH
// DOES: [Containers] Gives a search table with texts as keys a new number of places and puts all entries in again.
// NAME: hkStringMap_Resize
#include <string.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b754;

struct ThreadMemory {
  void* Alloc(int size, int tag);
  void Free(void* p, int size, int tag);
  static inline ThreadMemory& getInstance() { return *(ThreadMemory*)TlsGetValue(g_tls_195b754); }
};

template<class T> inline T* hkAllocateChunk(int n, int cls)
{ return (T*)ThreadMemory::getInstance().Alloc(n * sizeof(T), cls); }
template<class T> inline void hkDeallocateChunk(T* p, int n, int cls)
{ ThreadMemory& m = ThreadMemory::getInstance(); m.Free(p, n * sizeof(T), cls); }

struct Elem { int hash; int key; int val; };

struct HashMap {
  int* m_elem;
  int m_numElems;
  int m_hashMod;
  void insert(int key, int val);
  void Hash_RebuildTableFromOld(int newcap);
};

// FUNCTION: 00bdb400
void HashMap::Hash_RebuildTableFromOld(int newcap)
{
  int* oldelem = m_elem;
  int oldcap = m_hashMod + 1;
  m_elem = (int*)hkAllocateChunk<Elem>(newcap, 0x15);
  memset(m_elem, 0xff, newcap * 4);
  m_numElems = 0;
  m_hashMod = newcap - 1;
  for (int i = 0; i < oldcap; i++) {
    if (oldelem[i] != -1) {
      insert(oldelem[i + oldcap], oldelem[i + 2 * oldcap]);
    }
  }
  hkDeallocateChunk<Elem>((Elem*)oldelem, oldcap, 0x15);
}
