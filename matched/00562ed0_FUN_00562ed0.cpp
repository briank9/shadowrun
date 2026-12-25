// STATUS: MATCH
// NAME: ShaderEffect_ClearTextures
// DOES: [Rendering] Takes all textures out of a shader effect (Direct3D SetTexture with null).
struct Elem10 { int a; int b; int c; int d; };
struct Sub562 {
  char pad_0[0x18];
  void* ctx;
  char pad_1c[0x30];
  int count;
  int pad_50;
  Elem10* arr;
};
struct Owner562 {
  char pad_0[0x40];
  Sub562* sub;
};
void Cdecl_537350(void* ctx, int v, int z);
// FUNCTION: 00562ed0
void Flush562(Owner562* o) {
  Sub562* s = o->sub;
  void* c = s->ctx;
  for (int i = 0; i < s->count; ++i) {
    Cdecl_537350(c, s->arr[i].b, 0);
  }
}
