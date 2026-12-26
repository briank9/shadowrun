// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a property value of a menu file by its kind; texts, vectors and rotations are looked up in the tables of the file.
// NAME: XuiFile_ReadValue
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)

struct Array1 {
  unsigned count;
  int pad_4;
  int* data;
  int GetIndexed1Based(unsigned idx, int* out);
};

struct MemBlob {
    int* data;
    unsigned count;
    unsigned cap;
    unsigned w_memcpy(unsigned idx, void* dst, unsigned n);
};

struct CodecTables {
    Array1 strings;   // +0x00
    MemBlob blob12;   // +0x0c
    MemBlob blob16;   // +0x18
};

struct Variant {
    int type;
    int data[4];
};

int __stdcall Variant_SetTypeStringCopy(Variant* v, int s);
int __stdcall Variant_DeserializeTyped(void* p, int* outSize, int type, Variant* v);

static __forceinline unsigned ReadBE32(const void* p) { return _byteswap_ulong(*(const unsigned*)p); }

// FUNCTION: 00b97b5e
int __stdcall Codec_ReadTypedValueBE(void* p, int* outSize, int type, CodecTables* tab, Variant* v, int unused)
{
    Variant* out = v;
    if (type == 5) {
        int s;
        if (!tab->strings.GetIndexed1Based(_byteswap_ushort(*(unsigned short*)p), &s))
            return 0x8030000d;
        int hr = Variant_SetTypeStringCopy(out, s);
        if (hr < 0)
            return hr;
        *outSize = 2;
        return 0;
    }
    if (type == 7) {
        unsigned idx = _byteswap_ulong(*(unsigned*)p);
        if (!tab->blob12.w_memcpy(idx, out->data, 0xc))
            return 0x8030000d;
        out->type = 7;
    } else if (type == 8) {
        unsigned idx = _byteswap_ulong(*(unsigned*)p);
        if (!tab->blob16.w_memcpy(idx, out->data, 0x10))
            return 0x8030000d;
        out->type = 8;
    } else {
        return Variant_DeserializeTyped(p, outSize, type, out);
    }
    *outSize = 4;
    return 0;
}
