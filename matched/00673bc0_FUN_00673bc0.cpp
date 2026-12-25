// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Core] Creates a counted text for Windows interfaces (BSTR) from a wide text; throws an error when there is no memory.
// Thiscall init: two fields set, an imported call with the pointer arg stores its HRESULT, and a failure is reported only when the pointer is non-null.
extern "C" __declspec(dllimport) int __stdcall Imported_Init(void* p);
extern "C" void __stdcall Report_Failure(int hr);
struct Cls {
  int hr;
  int a4;
  int a8;
  Cls* Init(void* p);
};
// FUNCTION: 00673bc0
Cls* Cls::Init(void* p) {
  a4 = 0;
  a8 = 1;
  int r = Imported_Init(p);
  hr = r;
  if (r == 0 && p) Report_Failure(0x8007000e);
  return this;
}
