// STATUS: MATCH
// DOES: [Core] Copies a wide text into a buffer of limited size and reports when it did not fit.
// COMPILER: 4035
// FLAGS: /O1 /Oy- /Gy /hotpatch
typedef unsigned short wchar;
// FUNCTION: 00a1288c
long __stdcall StringCopyWorkerW(wchar* pszDest, size_t cchDest, const wchar* pszSrc) {
  long hr = 0;
  if (cchDest == 0) {
    hr = 0x80070057;
  } else {
    while (cchDest != 0 && (*pszSrc != 0)) {
      *pszDest++ = *pszSrc++;
      --cchDest;
    }
    if (cchDest == 0) {
      pszDest--;
      hr = 0x8007007a;
    }
    *pszDest = 0;
  }
  return hr;
}