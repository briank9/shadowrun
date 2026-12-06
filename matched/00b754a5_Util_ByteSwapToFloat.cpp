// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
extern "C" unsigned long _byteswap_ulong(unsigned long);
#pragma intrinsic(_byteswap_ulong)
// FUNCTION: 00b754a5
float __stdcall Util_ByteSwapToFloat(unsigned int v)
{
    unsigned int r = _byteswap_ulong(v);
    return *(float*)&r;
}
