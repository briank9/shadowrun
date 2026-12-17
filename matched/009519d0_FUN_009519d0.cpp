// STATUS: 65.9% stdcall probe + store: original keeps b in edx and a in eax (register roles differ)
bool __stdcall Probe_951970(int a, int b, int* pb);

// FUNCTION: 009519d0
void __stdcall Fn_009519d0(int a, int b, unsigned char* out)
{
  if (Probe_951970(a, b, &b)) {
    *out = b != 0;
  }
}
