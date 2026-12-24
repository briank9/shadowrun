// STATUS: MATCH
// DOES: [Core] Returns the Windows text for an error number.
// NAME: System_GetErrorText
// Error_FormatSystemMessage: FormatMessageW (allocate buffer, system, ignore inserts) into a WString returned by value.
extern "C" __declspec(dllimport) unsigned long __stdcall FormatMessageW(unsigned long, const void*, unsigned long,
                                                                        unsigned long, wchar_t*, unsigned long, void*);
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void*);
extern const wchar_t s_f0d35c[];

struct WStr {
  wchar_t* s;
  WStr() : s(0) {}
  ~WStr();                                 // 0x40114f
  WStr& Assign(const wchar_t* t);          // 0x467860
};

// FUNCTION: 00672a30
WStr Error_FormatSystemMessage(unsigned long code)
{
  wchar_t* buf = (wchar_t*)s_f0d35c;
  unsigned long n = FormatMessageW(0x1300, 0, code, 0x400, (wchar_t*)&buf, 0, 0);
  WStr r;
  if (n != 0) {
    r.Assign(buf);
    LocalFree(buf);
  }
  return r;
}
