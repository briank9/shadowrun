// STATUS: MATCH
// NAME: Netlib_RandomSource_Fill
// DOES: [Network] Fills memory with random bytes from the random number source of Windows.
extern "C" __declspec(dllimport) int __stdcall CryptGenRandom(unsigned long hProv, unsigned long len, unsigned char* buf);

struct CryptHolder {
  unsigned long hProv;
  void GenRandom(unsigned long len, unsigned char* buf);
};

// FUNCTION: 0065e940
void CryptHolder::GenRandom(unsigned long len, unsigned char* buf) {
  CryptGenRandom(hProv, len, buf);
}
