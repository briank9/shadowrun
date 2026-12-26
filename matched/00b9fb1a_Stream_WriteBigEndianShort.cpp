// FLAGS: /O1 /Oy /Gy
// FUNCTION: 0x00b9fb1a
// STATUS: MATCH
// DOES: [UI] Adds a 16-bit number with its bytes turned round (big-endian) to a buffer.
// NAME: XuiByteBuffer_AppendShort
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ushort)
void __stdcall Buffer_AppendBytes(void* s, void* data, unsigned n);

void __stdcall Stream_WriteBigEndianShort(void* s, unsigned x) {
    x = _byteswap_ushort((unsigned short)x);
    Buffer_AppendBytes(s, &x, 2);
}
