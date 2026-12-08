// STATUS: 16.1% hotpatch prologue+frame match; original keeps counter in esi (push esi) and copies n to ecx, ours uses edx/eax
// FLAGS: /O1 /Oy- /Gy /hotpatch
// Str_NulLengthChecked
long __stdcall Str_NulLengthChecked(char* p, int n, int* out);
// FUNCTION: 00a12969
long __stdcall Str_NulLengthChecked(char* p, int n, int* out)
{
  if (n != 0) {
    int c = n;
    do {
      if (*p == 0) break;
      p = p + 1;
      n = n - 1;
    } while (n != 0);
    if (n != 0) {
      if (out == 0) return 0;
      *out = c - n;
      return 0;
    }
  }
  return 0x80070057;
}
