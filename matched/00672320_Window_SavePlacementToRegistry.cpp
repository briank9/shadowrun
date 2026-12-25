// STATUS: MATCH
// DOES: [App] Saves the place and size of the window in the registry, and whether it is maximized.
struct WP { unsigned length, flags, showCmd; int a[8]; };
extern "C" __declspec(dllimport) int __stdcall GetWindowPlacement(void*, WP*);
extern "C" __declspec(dllimport) int __stdcall IsZoomed(void*);
struct Reg { void Set(const char* name, void* data, unsigned size); };
// FUNCTION: 00672320
void Window_SavePlacement(void* h, const char* name, Reg* r) {
  WP wp;
  wp.length = sizeof(WP);
  GetWindowPlacement(h, &wp);
  if (!IsZoomed(h)) wp.showCmd = 0;
  r->Set(name, &wp, sizeof(WP));
}
