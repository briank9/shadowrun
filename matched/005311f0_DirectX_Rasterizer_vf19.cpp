// STATUS: MATCH
// NAME: DirectX::Rasterizer::BeginScene
// DOES: [Rendering] Begins to draw a picture (Direct3D BeginScene).
struct Sub2 { void** vt; };
struct Rast { char pad_0[4]; Sub2* field_04; void vf19(); };
// FUNCTION: 005311f0
void Rast::vf19() { Sub2* s = field_04; ((void (__stdcall*)(Sub2*))s->vt[0xa4 / 4])(s); }
