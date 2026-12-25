// STATUS: MATCH
// DOES: [Debug] Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked for it; virtual function 51 of Adept::Application.
// Adept::Application::vf33: calls a zero-returning stub with a constant data address, breaks into the debugger if it is nonzero.
// FUNCTION: 004ca390
struct Application {
  void __cdecl vf33();
};

extern char g_f1e960;
int __cdecl Stub_ReturnZero_004811e0(void*);

void Application::vf33() {
  if (Stub_ReturnZero_004811e0(&g_f1e960) != 0) {
    __debugbreak();
  }
}
