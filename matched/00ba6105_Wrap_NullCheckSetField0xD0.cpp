// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the blend mode of a drawing context; "bad argument" without a context.
// NAME: XuiSetBlendMode
// Wrap_NullCheckSetSource: E_INVALIDARG for a null object, else forward the argument to its member.
typedef long HRESULT;
struct Obj { HRESULT SetSource(void* src); };

// FUNCTION: 00ba6105
HRESULT __stdcall Wrap_NullCheckSetSource(Obj* p, void* src) {
  if (!p)
    return 0x80070057;
  return p->SetSource(src);
}
