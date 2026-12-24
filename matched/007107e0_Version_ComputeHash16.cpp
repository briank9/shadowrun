// STATUS: MATCH
// DOES: [Network] Computes a 16-bit number from the version text of the game (30.07.0415.02), so that only players with the same version can meet.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int n);
void Crc32_Update(const void* p, unsigned n, unsigned* crc);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

extern const char g_verPrefix[];
extern const char g_verA[];
extern const char g_verB[];

struct String {
  char* s;
  String(const char* p) { Assign(p); }
  ~String() {
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0)
      Mem_FreeOrRelease(s - 4, g_heap);
  }
  void Assign(const char* p);
  String& operator+=(const char* p);
};

// FUNCTION: 007107e0
unsigned short Version_ComputeHash16()
{
  unsigned crc = 0;
  String str(g_verPrefix);
  str += g_verA;
  str += "30.07.0415.02";
  str += g_verB;
  unsigned n = strnlen(str.s, 0x7fffffff);
  Crc32_Update(str.s, n, &crc);
  return (unsigned short)((crc >> 16) ^ crc);
}
