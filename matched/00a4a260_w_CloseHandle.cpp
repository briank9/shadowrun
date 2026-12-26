// STATUS: MATCH
// DOES: [Core] Closes the handle the value at +0x00 of the object; used by Havok::World::~World and 5 more functions.
// w_CloseHandle: CloseHandle(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

struct CritSecHolder {
  void* cs;
  void w_CloseHandle();
};

// FUNCTION: 00a4a260
void CritSecHolder::w_CloseHandle() {
  CloseHandle(cs);
}
