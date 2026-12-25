// STATUS: MATCH
// DOES: [App] Returns whether the Windows version belongs to the NT line.
struct OSVI { unsigned size, major, minor, build, platform; char csd[128]; };
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(OSVI*);
// FUNCTION: 006792b0
int Sys_IsNT() {
  OSVI v;
  v.size = sizeof(OSVI);
  GetVersionExA(&v);
  return v.platform == 2;
}
