// STATUS: 62.9%
// FLAGS: /O1 /Gy /arch:SSE2
void __stdcall Buffer_AppendBytes(void* s, void* data, unsigned n);
// FUNCTION: 00b9fb1a
void __stdcall Stream_WriteBigEndianShort(void* s, unsigned x) {
    unsigned short v = (unsigned short)x;
    x = (unsigned short)((v << 8) | (v >> 8));
    Buffer_AppendBytes(s, &x, 2);
}
