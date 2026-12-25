// STATUS: MATCH
// NAME: DirectX::Rasterizer::ReleaseSurface
// DOES: [Rendering] Lets go of a surface of the graphics card, unless it is null.
// DirectX::Rasterizer::vf58: if the argument is non-null tail-calls the argument's vtable slot 2 (stdcall, the object is the argument); else returns 0.
struct RasterizerObj {
  int vf58(int* p);
};

typedef int (__stdcall *SlotFn)(int*);

// FUNCTION: 00535700
int RasterizerObj::vf58(int* p) {
  if (p != 0) {
    return ((SlotFn)(*(void***)p)[2])(p);
  }
  return 0;
}
