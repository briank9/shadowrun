// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Draws a filled rectangle with the brush of a drawing context; "bad argument" without a context.
// NAME: XuiFillRect
// Wrap_NullCheckSetSource: E_INVALIDARG for a null object, else forward the argument to its member.
typedef long HRESULT;
struct Obj { HRESULT SetSource(void* src); };

// FUNCTION: 00ba48af
HRESULT __stdcall Wrap_NullCheckSetSource(Obj* p, void* src) {
  if (!p)
    return 0x80070057;
  return p->SetSource(src);
}
