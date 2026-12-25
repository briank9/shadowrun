// STATUS: MATCH
// DOES: [Debug] Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked for it; virtual function 13 of Adept::Network.
// Adept::Network::vf0D: calls Stub_ReturnZero with L"Depricated"; a nonzero result hits int3. Takes 5 stack args (ret 0x14).
int __cdecl Stub_ReturnZero_004811c0(const wchar_t* s);

namespace Adept {
struct Network {
  void vf0D(int a, int b, int c, int d, int e);
};
}

// FUNCTION: 004cd940
void Adept::Network::vf0D(int a, int b, int c, int d, int e) {
  if (Stub_ReturnZero_004811c0(L"Depricated") != 0) {
    __debugbreak();
  }
}
