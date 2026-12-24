// STATUS: MATCH
// DOES: [Particles] Destroys the settings of an emitter that throws debris from a list of points and frees their memory when asked to.
// NAME: PixelStorm::DebrisEmitter::DeletingDestructor
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace PixelStorm {
struct Buffer {
  void* data;
  int capacity;
  ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct Fountain {
  virtual ~Fountain() throw();
  char pad_4[0x74 - 4];
};
struct DebrisEmitter : Fountain {
  Buffer buf_74, buf_7c;
  virtual ~DebrisEmitter() throw() {}
  static void* operator new(unsigned, void* p) { return p; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 006de0b0 ??_GDebrisEmitter@PixelStorm@@UAEPAXI@Z
DebrisEmitter* ConstructEmitter(void* p) { return new (p) DebrisEmitter; }
}
