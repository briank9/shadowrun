// STATUS: MATCH
// NAME: Elemental::DrawBucket::~DrawBucket
// DOES: [Rendering] Destroys an object of the class Elemental::DrawBucket: sets the vtable and frees the memory that the pointer at offset 4 refers to.
extern "C" void __stdcall Mem_Free57e3(void* p, int tag);
extern int g_tag57e3;

struct Blk57e3 {
  virtual void Vf();
  char* p;                                             // +4
  ~Blk57e3();
};

// FUNCTION: 0057e3a0 ??1Blk57e3@@QAE@XZ
Blk57e3::~Blk57e3() {
  if (p) Mem_Free57e3(p, g_tag57e3);
}
