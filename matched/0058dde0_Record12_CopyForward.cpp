// STATUS: 6.1% register assignment differs: original keeps src in ecx, dst in eax, end in esi and computes the delta inside the if; ours loads src into eax
// Record12_CopyForward: cdecl copy of 16-byte records from src up to end into dst (the third word is read through a src-dst delta).
// FLAGS: /O2 /Gy
// FUNCTION: 0058dde0
void Record12_CopyForward(int* src, int* end, int* dst) {
  if (src != end) {
    int delta = (int)((char*)src - (char*)dst);
    do {
      dst[0] = src[0];
      dst[1] = src[1];
      dst[2] = *(int*)((char*)dst + delta + 8);
      src += 4;
      dst += 4;
    } while (src != end);
  }
}
