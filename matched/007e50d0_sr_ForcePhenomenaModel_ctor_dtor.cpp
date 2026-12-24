// STATUS: MATCH
// DOES: [Physics] Destroys the settings of an area that pushes what is in it.
// NAME: sr::ForcePhenomena::Model::~Model
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

namespace sr {
struct Phenomenon {
  char pad_0[0x30];
  ~Phenomenon();                                         // 0x7e4ea0
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct PhenomenaModel {
  virtual ~PhenomenaModel();                             // 0x7e6100
  char pad_4[0xbc];
};

struct ForcePhenomenaModel : PhenomenaModel {
  Phenomenon* array;                                     // +0xc0
  virtual ~ForcePhenomenaModel();
};

// FUNCTION: 007e50d0
ForcePhenomenaModel::~ForcePhenomenaModel() {
  if (array != 0) delete[] array;
}
}
