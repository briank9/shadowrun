// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds a 32-bit number with its bytes turned round (big-endian) to a buffer.
// NAME: XuiByteBuffer_AppendDword_00b9fafd
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long v);
#pragma intrinsic(_byteswap_ulong)
void __stdcall Buffer_AppendBytes(int buf, void* data, int size);

// FUNCTION: 00b9fafd
void __stdcall Stream_WriteBigEndianDword(int param_1, unsigned param_2) {
  param_2 = _byteswap_ulong(param_2);
  Buffer_AppendBytes(param_1, &param_2, 4);
}
