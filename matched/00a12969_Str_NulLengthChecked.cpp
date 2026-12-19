// FLAGS: /O1 /Oy- /Gy /hotpatch
// FUNCTION: 00a12969
long __stdcall Str_NulLengthChecked(const char* psz, unsigned int cchMax, unsigned int* pcchLength) {
  long hr = 0;
  unsigned int cch = cchMax;
  while (cchMax && (*psz != '\0')) {
    psz++;
    cchMax--;
  }
  if (cchMax == 0) {
    hr = (long)0x80070057;
  } else if (pcchLength) {
    *pcchLength = cch - cchMax;
  }
  return hr;
}
