// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "TextureFileName" of a nine-grid image: stores the text and marks the picture as changed.
// NAME: XuiNineGrid_SetPropTextureFileName
struct Ob { int a; unsigned fl; int s; void Set(int off, int v) { *(int*)(off + (char*)this) = v; fl |= 2; } void Mk() { fl |= 1; } };
struct Va { int k, v; };
int __stdcall Get(Ob* h, Ob** o);
int __stdcall As(int* d, int s);

// FUNCTION: 00b77908
int __stdcall F(int, Ob* h, Va* v) { int hr = Get(h, &h); if (hr >= 0) { Ob* o = h; if (o && v->k == 5) { int x = v->v; o->fl |= 1; hr = As(&o->s, x); } else hr = 0x80070057; } return hr; }
