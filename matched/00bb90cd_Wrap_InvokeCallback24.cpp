// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Compression] Frees the part of the unpacking that reads the codes (zlib).
// NAME: inflate_codes_free
// FUNCTION: 00bb90cd
typedef void (__stdcall *Cb24Fn)(int, int);

void __stdcall Wrap_InvokeCallback24(int a, int obj)
{
    Cb24Fn fn = *(Cb24Fn*)((char*)obj + 0x24);
    fn(*(int*)((char*)obj + 0x28), a);
}
