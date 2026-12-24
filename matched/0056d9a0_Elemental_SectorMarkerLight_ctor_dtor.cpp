// STATUS: MATCH
// DOES: [Lights] Destroys a light that is tied to map sectors.
// NAME: Elemental::SectorMarkerLight::~SectorMarkerLight
// Elemental::SectorMarkerLight destructor: frees the string array at +0x570 (vector dtor iterator over
// 4-byte elements, cookie at p-4, game heap), then runs the Light base destructor.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (__thiscall *dtor)(void*));
void __fastcall StrBuf_Release(void* p);

namespace Elemental {
struct Light {
  virtual ~Light();
  char pad_4[0x56c];
};

struct SectorMarkerLight : Light {
  void* field_570;
  virtual ~SectorMarkerLight();
};

// FUNCTION: 0056d9a0
SectorMarkerLight::~SectorMarkerLight() {
  void* p = field_570;
  if (p != 0) {
    eh_vector_destructor_iterator_(p, 4, *(int*)((char*)p - 4), (void (__thiscall*)(void*))StrBuf_Release);
    Mem_FreeOrRelease((char*)p - 4, g_heap);
  }
}
}
