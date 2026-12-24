// STATUS: MATCH
// DOES: [Map] Loads a part of the map with the ids of its object files.
// NAME: Adept::Cell::Load
// Serialization override: base call with a mapped Id temporary; for old records (ctx count <= 0) clears f10c,
// resizes the 8-byte vector at +0xc0 and re-creates the byte array (+0xc8 data, +0xcc capacity) zero-filled.
struct Table;
extern Table* DAT_01279210;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream;
struct Ctx { char pad_0[0xc]; int count; };

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

void Vec_Resize8Byte(Stream* s, void* v);   // 0x004e6750

struct Base {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x00545280
};

struct Obj : Base {
  char pad_4[0xc0 - 4];
  int fc0;           // +0xc0
  int count;         // +0xc4
  char* data;        // +0xc8
  int capacity;      // +0xcc
  char pad_d0[0x10c - 0xd0];
  int f10c;          // +0x10c
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004f7950
void Obj::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base::vf01(s, Id(id, DAT_01279210), c);
  if (c->count <= 0) {
    f10c = 0;
    Vec_Resize8Byte(s, &fc0);
    int n = count;
    if (n != capacity) {
      if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) char[n];
      } else {
        delete[] data;
        data = 0;
      }
    }
    for (int i = 0; i < capacity; i++)
      data[i] = 0;
  }
}
