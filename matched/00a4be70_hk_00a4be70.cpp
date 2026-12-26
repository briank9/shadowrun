// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Debug] Puts an error text together (file, line, number, kind, text) and prints it, with the list of calling functions when wanted.
// NAME: hkDefaultError::showMessage
// FUNCTION: 00a4be70
struct hkBool { char m_bool; hkBool() {} __forceinline hkBool(bool b) { m_bool = b; } __forceinline operator bool() const { return m_bool != 0; } };
struct hkString { static int __cdecl sprintf(char* buf, const char* fmt, ...); };       // 0xa4de50
struct hkOArchive { char data[0x1c]; hkOArchive(void* mem, int size, hkBool isString); ~hkOArchive(); };   // 0xa4f2f0 / 0xa4f3c0
struct hkOstream {
  char data[0xc];
  explicit hkOstream(hkOArchive* s);            // 0xa4a800
  ~hkOstream();                                 // 0xa4a860
  hkOstream& operator<<(const char* s);         // 0xa4a3f0
  hkOstream& operator<<(char c);                // 0xa4a3d0
  hkOstream& operator<<(int i);                 // 0xa4a500
};
typedef void (*PrintFunc)(const char* msg, void* ctx);
struct hkStackTracer {
  int m_impl[2];
  hkStackTracer(); ~hkStackTracer();                                      // 0xa4fa00 / 0xa4fb10
  int getStackTrace(unsigned long* trace, int maxTrace);                // 0xa4fd00
  void dumpStackTrace(const unsigned long* trace, int n, PrintFunc p, void* ctx);   // 0xa4fb70
};
struct hkDefaultError {
  char pad0[0x20];
  PrintFunc m_errorFunction;                    // +0x20
  void* m_errorObject;                          // +0x24
  void showMessage(const char* what, int id, const char* desc, const char* file, int line, hkBool stackTrace);
};
void hkDefaultError::showMessage(const char* what, int id, const char* desc, const char* file, int line, hkBool stackTrace)
{
  char idString[12]; hkString::sprintf(idString, "0x%x", id);
  char buf[512];
  hkOArchive writer(buf, 512, true);
  hkOstream os(&writer);
  os << file << '(' << line << "): [" << idString << "] " << what << " : '" << desc << "'\n";
  (*m_errorFunction)(buf, m_errorObject);
  if (stackTrace)
  {
    hkStackTracer tracer;
    unsigned long trace[20];
    int n = tracer.getStackTrace(trace, 20);
    if (n > 2)
    {
      (*m_errorFunction)("Stack trace is:\n", m_errorObject);
      tracer.dumpStackTrace(trace + 2, n - 2, m_errorFunction, m_errorObject);
    }
  }
}
