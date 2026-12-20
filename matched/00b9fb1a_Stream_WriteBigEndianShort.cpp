// FLAGS: /O1 /Oy /Gy
// FUNCTION: 0x00b9fb1a
// STATUS: MATCH
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ushort)
void __stdcall Buffer_AppendBytes(void* s, void* data, unsigned n);

void __stdcall Stream_WriteBigEndianShort(void* s, unsigned x) {
    x = _byteswap_ushort((unsigned short)x);
    Buffer_AppendBytes(s, &x, 2);
}
