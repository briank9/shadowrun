// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// DOES: [Font] Hands out a piece of a font file: a pointer into it when it lies in memory, else a copy that was read.
// NAME: FontStream_GetRange
typedef long HRESULT;
struct Stream;
struct Buf {
    char* mem;
    Stream* stream;
    unsigned size;
};
HRESULT __stdcall Wrap_VCall20IfValid(Stream* s, char** out);
HRESULT __stdcall Obj_ForwardVirt1cOrInvalidArg(Stream* s, int mode, unsigned off);
HRESULT __stdcall Query_VtableGetOrForward(Stream* s, char* dst, unsigned size, unsigned* read);
char* __stdcall Mem_AllocWithFloatConst(unsigned size);
void __stdcall SafeFree_Object(char* p);

// FUNCTION: 00bb40ba
HRESULT __stdcall Buffer_AllocAndReadRange_00bb40ba(Buf* b, unsigned off, unsigned size, char** out)
{
    HRESULT hr = -1;
    if (b == 0 || out == 0 || b->stream == 0 || off >= b->size || b->size - off < size) {
        hr = 0x80000006;
    } else {
        *out = 0;
        if (b->mem) {
            if (Wrap_VCall20IfValid(b->stream, out) >= 0) {
                *out += off;
                hr = 0;
            }
        } else {
            *out = Mem_AllocWithFloatConst(size);
            if (*out != 0) {
                unsigned read = 0;
                if (Obj_ForwardVirt1cOrInvalidArg(b->stream, 1, off) < 0 ||
                    Query_VtableGetOrForward(b->stream, *out, size, &read) < 0) {
                    SafeFree_Object(*out);
                    *out = 0;
                    hr = -1;
                } else if (read == size) {
                    hr = 0;
                }
            } else {
                hr = -8;
            }
        }
    }
    return hr;
}
