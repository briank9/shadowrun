// STATUS: 91.3% only the address register differs: original pushes edx (lea edx,[esp+0xc]), ours uses ecx
void __stdcall Bitstream_WriteBits(void* p, int bits);

// FUNCTION: 00881550
void __stdcall Wrap_BitstreamWrite32(int param_1, int param_2) {
  int v = param_2;
  Bitstream_WriteBits(&v, 0x20);
}
