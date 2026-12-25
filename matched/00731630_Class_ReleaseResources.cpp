// STATUS: MATCH
// DOES: [Rendering] Gives the vertex format and the shader of the movie player back to the rasterizer.
struct Svc { void** vt; };
extern Svc* g_svc;
struct C {
  void* a; void* b;
  void Rel();
};
typedef void (__stdcall *Fn)(void*);
// FUNCTION: 00731630
void C::Rel() {
  if (b) {
    ((Fn)g_svc->vt[0x118/4])(b);
    b = 0;
  }
  if (a) {
    ((Fn)g_svc->vt[0x108/4])(a);
    a = 0;
  }
}


