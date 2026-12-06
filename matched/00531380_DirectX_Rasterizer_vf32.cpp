// STATUS: MATCH
struct Vt55 {
  void* slots[55];
  void (__stdcall* s55)(void* self, void* a, void* b);
};
struct Rasterizer {
  char pad_0[4];
  void* obj;
  void vf32(void* a, void* b);
};
// FUNCTION: 00531380
void Rasterizer::vf32(void* a, void* b) {
  Vt55* vt = *(Vt55**)obj;
  vt->s55(obj, a, b);
}
