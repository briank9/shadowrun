// STATUS: MATCH
// DOES: [Camera] Destroys a camera.
// NAME: Elemental::Camera::~Camera
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct BufA { void* p; ~BufA() { if (p) Mem_FreeOrRelease(p, g_heap); } };
struct BufB { int a; int b; void* p; ~BufB() { if (p) Mem_FreeOrRelease(p, g_heap); } };
struct BufC { void* p; ~BufC() { if (p) Mem_FreeOrRelease(p, g_heap); } };
struct Sub440 { ~Sub440(); };

namespace Elemental {
struct CameraBase {
  virtual ~CameraBase();
  char pad_4[0x160];
};
struct Camera : CameraBase {
  BufA m164;
  int pad_168;
  BufB m16c;
  int pad_178[2];
  BufC m180;
  char pad_184[0x440 - 0x184];
  Sub440 m440;
  virtual ~Camera();
};
// FUNCTION: 0053e270
Camera::~Camera() {}
}
