// STATUS: MATCH
// DOES: [Rendering] Destroys a group of equal fixed parts of the map.
// NAME: sr::srAggregateStaticPrimitive::~srAggregateStaticPrimitive
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (__thiscall *dtor)(void*));
void __fastcall Thunk_TableRefRelease(void* p);

namespace sr {
struct srAggregatePrimitive {
  virtual ~srAggregatePrimitive();
  char pad_4[0xec];
};

struct srAggregateStaticPrimitive : srAggregatePrimitive {
  void* field_f0;
  virtual ~srAggregateStaticPrimitive();
};

// FUNCTION: 008d7a80
srAggregateStaticPrimitive::~srAggregateStaticPrimitive() {
  void* p = field_f0;
  if (p != 0) {
    eh_vector_destructor_iterator_(p, 0x70, *(int*)((char*)p - 0x10), (void (__thiscall*)(void*))Thunk_TableRefRelease);
    Mem_FreeOrRelease((char*)p - 0x10, g_heap);
  }
}
}
