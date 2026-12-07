// STATUS: MATCH
struct FileTime {
  unsigned dwLowDateTime;
  unsigned dwHighDateTime;
};
extern "C" __declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(FileTime* p);

// FUNCTION: 00671a90
FileTime w_GetSystemTimeAsFileTime() {
  FileTime t;
  GetSystemTimeAsFileTime(&t);
  return t;
}
