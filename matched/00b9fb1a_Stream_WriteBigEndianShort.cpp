// STATUS: 44.4% push/temp order differs: original loads ch/cl bytes separately, stores into the x slot after push 2
void __stdcall Buffer_AppendBytes(void* s, void* data, unsigned n);

// FUNCTION: 00b9fb1a
void __stdcall Stream_WriteBigEndianShort(void* s, unsigned short x) {
    unsigned short sw = (unsigned short)((x << 8) | (x >> 8));
    unsigned buf = sw;
    Buffer_AppendBytes(s, &buf, 2);
}
