// STATUS: MATCH (automatch: twin of 004ca390)
// Adept::Application::vf33: calls a zero-returning stub with a constant data address, breaks into the debugger if it is nonzero.
// FUNCTION: 0071db20
struct Application {
  void __cdecl vf33();
};

extern char g_f46470;
int __cdecl Stub_ReturnZero_004811c0(void*);

void Application::vf33() {
  if (Stub_ReturnZero_004811c0(&g_f46470) != 0) {
    __debugbreak();
  }
}
