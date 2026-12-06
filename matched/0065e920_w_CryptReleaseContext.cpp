// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall CryptReleaseContext(unsigned long hProv, unsigned long flags);

extern unsigned long g_153df08;

struct CryptHolder {
  unsigned long hProv;
  void Release();
};

// FUNCTION: 0065e920
void CryptHolder::Release() {
  CryptReleaseContext(hProv, 0);
  g_153df08 = 0;
}
