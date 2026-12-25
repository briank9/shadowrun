// STATUS: MATCH
// DOES: [Core] Returns the present system time as a Windows file time.
struct FileTime {
  unsigned dwLowDateTime;
  unsigned dwHighDateTime;
};
extern "C" __declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(FileTime* p);

// FUNCTION: 0047bf70
FileTime w_GetSystemTimeAsFileTime() {
  FileTime t;
  GetSystemTimeAsFileTime(&t);
  return t;
}
