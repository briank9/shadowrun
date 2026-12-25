// STATUS: MATCH
// DOES: [Rendering] Returns whether the graphics card can use a kind of shader: whether the number in the table behind 0x1279740 is above zero; virtual function 0 of DirectX::Rasterizer.
struct Tbl {
  int* arr_0;
};
extern Tbl* g_1279740;

// FUNCTION: 00531fd0
int __stdcall vf00(int idx) {
  return g_1279740->arr_0[idx] > 0;
}
