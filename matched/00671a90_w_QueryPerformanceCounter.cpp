// STATUS: MATCH
struct FileTime {
  unsigned dwLowDateTime;
  unsigned dwHighDateTime;
};
extern "C" __declspec(dllimport) void __stdcall QueryPerformanceCounter(FileTime* p);

// FUNCTION: 00671a90
FileTime w_QueryPerformanceCounter() {
  FileTime t;
  QueryPerformanceCounter(&t);
  return t;
}
