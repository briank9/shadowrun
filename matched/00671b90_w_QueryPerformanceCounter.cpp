// STATUS: 25.0% x87 control word (fnstcw/fldcw around QueryPerformanceCounter) has no C form; reads/writes the CW word, cl emits different code
// DOES: [Time] Reads the precise clock of Windows with the floating point unit set to full precision, and puts the old setting back.
// FUNCTION: 00671b90
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(unsigned __int64* p);
extern unsigned int g_fpucw_dword;

unsigned __int64 w_QueryPerformanceCounter() {
  unsigned int cw = g_fpucw_dword;
  unsigned __int64 t;
  unsigned int lo = (cw & 0xffff) | 0x300;
  union { unsigned __int64 q; struct { unsigned int lo; unsigned int hi; } s; } u;
  u.s.lo = lo;
  QueryPerformanceCounter(&u.q);
  g_fpucw_dword = cw;
  t = u.q;
  return t;
}
