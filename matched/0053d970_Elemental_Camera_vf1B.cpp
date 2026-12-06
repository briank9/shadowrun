// STATUS: MATCH
namespace Elemental {
extern char Camera_vftable_53d0f0[];
struct Camera {
  char pad_0[0x6c];
  void* vptr_70;
  virtual void vf1B();
};
}
// FUNCTION: 0053d970
void Elemental::Camera::vf1B()
{
  vptr_70 = Camera_vftable_53d0f0;
}
