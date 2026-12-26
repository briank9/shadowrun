// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a timeline key of a menu file: time, easing and the values of all properties.
// NAME: XuiFile_ReadKey
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
#pragma intrinsic(_byteswap_ulong)

struct Variant {
    int type;
    int data[4];
};

struct Pool {
    Variant* AllocArray14(int n);
};

struct TypeInfo {
    char pad_0[0x14];
    int type;
};

struct Entry {
    int pad_0;
    int idx;
    TypeInfo** list;
};

struct Schema {
    int pad_0;
    int pad_4;
    int count;
    Entry* entries;
};

struct Header {
    unsigned id;
    unsigned char flags;
    unsigned char b5;
    unsigned char b6;
    unsigned char b7;
    int count;
    Variant* values;
};

int __stdcall Codec_ReadTypedValueBE(unsigned char* p, int* outSize, int type, void* tab, Variant* v, Pool* pool);

// FUNCTION: 00b97e2b
int __stdcall Chunk_ReadHeaderBigEndian(Schema* s, Header* h, void* tab, unsigned char** cur, int* left, Pool* pool)
{
    h->id = _byteswap_ulong(*(unsigned*)*cur);
    *cur += 4;
    *left -= 4;
    h->flags = (unsigned char)((**cur * 2) | (h->flags & 0xf9));
    (*cur)++;
    (*left)--;
    h->b5 = **cur;
    (*cur)++;
    (*left)--;
    h->b6 = **cur;
    (*cur)++;
    (*left)--;
    h->b7 = **cur;
    (*cur)++;
    (*left)--;
    int n = s->count;
    if (n > 0) {
        h->values = pool->AllocArray14(n);
        if (h->values == 0)
            return 0x8007000e;
        h->flags |= 1;
        h->count = n;
        for (int i = 0; i < n; i++) {
            int t = s->entries[i].list[s->entries[i].idx - 1]->type;
            if (t != 10 && t != 9) {
                int sz = *left;
                int hr = Codec_ReadTypedValueBE(*cur, &sz, t, tab, &h->values[i], pool);
                if (hr < 0)
                    return hr;
                *cur += sz;
                *left -= sz;
            }
        }
    }
    return 0;
}
