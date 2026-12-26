// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Writes a property value by its type to a stream, highest byte first.
// NAME: XuiValue_WriteBinary
struct Buf { int a, b, c; };
struct Variant;
typedef long (__stdcall *SaveFn)(int v, Buf* out, int flags);
struct CustomType { int pad[4]; SaveFn save; };
struct Variant { int type; union { int i; float f; const wchar_t* s; } v; union { CustomType* ct; float f2; }; float f3; float f4; };

void __stdcall Buf_Init(Buf* b);
void __stdcall Buf_Free(Buf* b);
int __stdcall Buf_Size(Buf* b);
void __stdcall Stream_WriteBool(void* s, int v);
void __stdcall Stream_WriteDword2(void* s, int v);
void __stdcall Stream_WriteDword(void* s, int v);
void __stdcall Stream_WriteFloat(void* s, float v);
void __stdcall Stream_WriteString(void* s, const wchar_t* v);
void __stdcall Stream_WriteBuf(void* s, Buf* b);

// FUNCTION: 00b8649c
long __stdcall Variant_CopyToByType(Variant* p, void* s)
{
    if (p->type == 10) {
        if (p->ct == 0 || p->ct->save == 0)
            return 0x80300002;
        Buf b;
        Buf_Init(&b);
        long hr = p->ct->save(p->v.i, &b, 0);
        Stream_WriteDword(s, Buf_Size(&b));
        Stream_WriteBuf(s, &b);
        Buf_Free(&b);
        return hr;
    }
    switch (p->type) {
    case 1:
        Stream_WriteBool(s, p->v.i);
        break;
    case 2:
        Stream_WriteDword2(s, p->v.i);
        break;
    case 3:
    case 6:
        Stream_WriteDword(s, p->v.i);
        break;
    case 4:
        Stream_WriteFloat(s, p->v.f);
        break;
    case 5:
        Stream_WriteString(s, p->v.s);
        break;
    case 7:
        Stream_WriteFloat(s, p->v.f);
        Stream_WriteFloat(s, p->f2);
        Stream_WriteFloat(s, p->f3);
        break;
    case 8:
        Stream_WriteFloat(s, p->v.f);
        Stream_WriteFloat(s, p->f2);
        Stream_WriteFloat(s, p->f3);
        Stream_WriteFloat(s, p->f4);
        break;
    default:
        return 0x80300001;
    }
    return 0;
}
