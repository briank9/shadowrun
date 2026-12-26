// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the overall colour of a drawing context, by which everything drawn is multiplied.
// NAME: XuiSetColorFactor
// Wrap_NullCheckSetSource: E_INVALIDARG for a null object, else forward the argument to its member.
typedef long HRESULT;
struct Obj { HRESULT SetSource(void* src); };

// FUNCTION: 00ba4a22
HRESULT __stdcall Wrap_NullCheckSetSource(Obj* p, void* src) {
  if (!p)
    return 0x80070057;
  return p->SetSource(src);
}
