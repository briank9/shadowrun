// STATUS: MATCH
// DOES: [Debug] Writes one line to the debug log file.
// NAME: SpewLog_WriteLine
// Spew_WriteRecord: formats "<category>\t<name>\t<time>\t<str>\t" + the user message + "\r\n" and writes the
// three pieces to the spew file; closes the file if any WriteFile fails.
#include <stdarg.h>
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma function(memset)
extern "C" __declspec(dllimport) int __cdecl _vsnprintf_s(char*, unsigned int, unsigned int, const char*, va_list);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char*, unsigned int);
extern "C" __declspec(dllimport) int __stdcall WriteFile(void*, const void*, unsigned long, unsigned long*, void*);

int __cdecl Spew_Format(char* buf, unsigned int n, const char* fmt, ...);   // 0x4f5f90
void __cdecl SpewFile_Close();                                              // 0x4f5dc0

struct Str {
  char* s;
  void Assign(const char* c);   // 0x467360
  Str(const char* c) { Assign(c); }
  ~Str() throw();                     // 0x40152d
};

struct Timer { double GetSeconds(); };   // 0x671f90
extern Timer* g_timer;                   // 0x126dee8

struct SpewSource {
  const char* name;
  char flag4;
};

extern char g_spewEnabled;               // 0x12790d5
extern char g_spewMuted[];               // 0x12791d8
extern const char* g_spewCategoryNames[];// 0x10f1f84
extern double g_spewStartTime;           // 0x12791e8
extern void* g_spewFile;                 // 0x12791e0

// FUNCTION: 004f61f0
void __cdecl Spew_WriteRecord(int cat, SpewSource* src, int unused, const char* fmt, ...) {
  if (!g_spewEnabled || g_spewMuted[cat] || (cat == 0 && src->flag4))
    return;
  char msg[0x400];
  memset(msg, 0, 0x400);
  va_list ap;
  va_start(ap, fmt);
  _vsnprintf_s(msg, 0x400, 0x400, fmt, ap);
  msg[0x3ff] = 0;
  double t = g_timer->GetSeconds() - g_spewStartTime;
  Str s("??");
  char head[0x200];
  Spew_Format(head, 0x200, "%s\t%s\t%f\t%s\t", g_spewCategoryNames[cat], src->name, t, s.s);
  head[0x1ff] = 0;
  char crlf[10] = "\r\n";
  unsigned long written;
  unsigned long n = strnlen(head, 0x200);
  if (WriteFile(g_spewFile, head, n, &written, 0)) {
    n = strnlen(msg, 0x400);
    if (WriteFile(g_spewFile, msg, n, &written, 0)) {
      n = strnlen(crlf, 10);
      if (WriteFile(g_spewFile, crlf, n, &written, 0))
        return;
    }
  }
    SpewFile_Close();
}
