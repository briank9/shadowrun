// STATUS: 94.1% only movzx-vs-mov cx and cmp [cch],1 vs 0 differ (strsafe StringCopyWorkerW)
// FLAGS: /O1 /Oy- /hotpatch /Gy
typedef wchar_t wchar;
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
    if (cchDest < 1) {
      pszDest--;
      hr = 0x8007007a;
    }
    *pszDest = 0;
  }
  return hr;
}