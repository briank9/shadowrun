// STATUS: MATCH
// DOES: [Network] Copies the data of a match found in the local network.
// NAME: PCNetwork::FoundGame::CopyFrom
#include <string.h>
struct HeapTag { int v; };
extern HeapTag g_heapTag;   // 0x193e158
void* Mem_Alloc(unsigned int size, const HeapTag& tag);

struct Snapshot { void CopyFrom(const Snapshot& o); };

struct Buf {
  int pad_0[2];
  int f8;
  int pad_c;
  Snapshot snap;             // +0x10
  char pad_11[0x1d4 - 0x11];
  int f1d4;
  int f1d8;
  void* data;                // +0x1dc
  unsigned int size;         // +0x1e0
  void CopyAppend(const Buf& o);
};

// FUNCTION: 0067d340
void Buf::CopyAppend(const Buf& o)
{
  snap.CopyFrom(o.snap);
  f8 = o.f8;
  f1d4 = o.f1d4;
  f1d8 = o.f1d8;
  if (o.data == 0 || o.size == 0) {
    data = 0;
    size = 0;
    return;
  }
  data = Mem_Alloc(o.size, g_heapTag);
  size = o.size;
  memcpy(data, o.data, size);
}
