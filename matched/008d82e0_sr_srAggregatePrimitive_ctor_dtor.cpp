// STATUS: MATCH
// DOES: [Rendering] Destroys a group of equal parts that are drawn together.
// NAME: sr::srAggregatePrimitive::~srAggregatePrimitive
// sr::srAggregatePrimitive destructor: destroys the 4-byte element array at +0xe0 (cookie at p-4, game heap),
// then runs the base destructor.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (__thiscall *dtor)(void*));
void __fastcall Elem_Release(void* p);                 // 006fd8a0

namespace sr {
struct srPrimitiveBase {
  virtual ~srPrimitiveBase();
  char pad_4[0xdc];
};

struct srAggregatePrimitive : srPrimitiveBase {
  void* field_e0;
  virtual ~srAggregatePrimitive();
};

// FUNCTION: 008d82e0
srAggregatePrimitive::~srAggregatePrimitive() {
  void* p = field_e0;
  if (p != 0) {
    eh_vector_destructor_iterator_(p, 4, *(int*)((char*)p - 4), (void (__thiscall*)(void*))Elem_Release);
    Mem_FreeOrRelease((char*)p - 4, g_heap);
  }
}
}
