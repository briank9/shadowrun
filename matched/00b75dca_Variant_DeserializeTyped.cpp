// STATUS: MATCH
// DOES: [UI] Reads one typed value (bool, int, float, text, vector, quaternion and so on) from big-endian XUI data into a variant and returns how many bytes it used.
// FLAGS: /O1 /Oy- /Gy
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)

struct Variant;
int __stdcall Variant_SetTypeBool(Variant* v, int b);
int __stdcall Variant_SetTypeInt(Variant* v, unsigned x);
int __stdcall Variant_SetTypeThreeValue(Variant* v, unsigned x);
int __stdcall Variant_SetTypeFloat(Variant* v, float x);
int __stdcall Variant_SetTypeStringCopy(Variant* v, const unsigned short* s);
int __stdcall Variant_SetTypeSixValue(Variant* v, unsigned x);
int __stdcall Variant_SetTypeVec3(Variant* v, const float* x);
int __stdcall Variant_CopyTypeEight(Variant* v, const float* x);

static __forceinline float SwapFloat(float f)
{
    unsigned r = _byteswap_ulong(*(unsigned*)&f);
    return *(float*)&r;
}

// FUNCTION: 00b75dca
int __stdcall Variant_DeserializeTyped(void* p, unsigned* size, int type, Variant* v)
{
    unsigned n;
    switch (type) {
    case 1:
        if (*size < 1)
            return 0x8030000f;
        Variant_SetTypeBool(v, *(char*)p != 0);
        n = 1;
        break;
    case 2:
        if (*size < 4)
            return 0x8030000f;
        Variant_SetTypeInt(v, _byteswap_ulong(*(unsigned*)p));
        n = 4;
        break;
    case 3:
        if (*size < 4)
            return 0x8030000f;
        Variant_SetTypeThreeValue(v, _byteswap_ulong(*(unsigned*)p));
        n = 4;
        break;
    case 4:
        if (*size < 4)
            return 0x8030000f;
        Variant_SetTypeFloat(v, SwapFloat(*(float*)p));
        n = 4;
        break;
    case 5: {
        unsigned short* s = (unsigned short*)p;
        unsigned short len = _byteswap_ushort(*s);
        if (len >= *size)
            return 0x8030000f;
        unsigned short* next = s + 1;
        for (unsigned short i = 0; i < (unsigned short)(len >> 1); i++)
            *s++ = _byteswap_ushort(*next++);
        *s = 0;
        int hr = Variant_SetTypeStringCopy(v, (unsigned short*)p);
        if (hr < 0)
            return hr;
        n = len + 2;
        break;
    }
    case 6:
        if (*size < 4)
            return 0x8030000f;
        Variant_SetTypeSixValue(v, _byteswap_ulong(*(unsigned*)p));
        n = 4;
        break;
    case 7: {
        if (*size < 0xc)
            return 0x8030000f;
        float t[3];
        t[0] = SwapFloat(((float*)p)[0]);
        t[1] = SwapFloat(((float*)p)[1]);
        t[2] = SwapFloat(((float*)p)[2]);
        Variant_SetTypeVec3(v, t);
        n = 0xc;
        break;
    }
    case 8: {
        if (*size < 0x10)
            return 0x8030000f;
        float t[4];
        t[0] = SwapFloat(((float*)p)[0]);
        t[1] = SwapFloat(((float*)p)[1]);
        t[2] = SwapFloat(((float*)p)[2]);
        t[3] = SwapFloat(((float*)p)[3]);
        Variant_CopyTypeEight(v, t);
        n = 0x10;
        break;
    }
    default:
        return 0x80300001;
    }
    *size = n;
    return 0;
}
