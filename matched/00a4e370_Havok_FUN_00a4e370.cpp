// STATUS: PARTIAL
// Havok_FUN_00a4e370 (00a4e370)
#include <string.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void* allocate(int size, int tag);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
// FUNCTION: 00a4e370 ?hk_strndup@@YAPADPBDI@Z
char* hk_strndup(const char* s, int maxLen) {
  int len = (int)strlen(s);
  if (len > maxLen) len = maxLen;
  char* dst = (char*)hkThreadMemory::getInstance().allocate(len + 1, 0x14);
  if (len != 0) memcpy(dst, s, len);
  dst[len] = 0;
  return dst;
}
