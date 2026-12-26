// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a property value from a text by its type.
// NAME: XuiParse_ValueByType
int __cdecl swscanf(const wchar_t* buf, const wchar_t* fmt, ...);
struct Variant;
unsigned int __stdcall Parse_BoolWideString(const wchar_t* s, Variant* v);
unsigned int __stdcall Variant_SetTypeStringCopy(Variant* v, const wchar_t* s);
unsigned int __stdcall Parse_Vec3String(const wchar_t* s, Variant* v);
unsigned int __stdcall Parse_Vec4FromString(const wchar_t* s, Variant* v);
void __stdcall Variant_SetTypeInt(Variant* v, int x);
void __stdcall Variant_SetTypeThreeValue(Variant* v, unsigned int x);
void __stdcall Variant_SetKind4(Variant* v, float x);
void __stdcall Variant_SetTypeSixValue(Variant* v, unsigned int x);

// FUNCTION: 00b75c9e
unsigned int __stdcall Prop_ParseWideValueByType(const wchar_t* s, int type, Variant* v)
{
    switch (type) {
    case 1:
        return Parse_BoolWideString(s, v);
    case 2: {
        int n;
        if (swscanf(s, L"%d", &n) < 1)
            return 0x80300003;
        Variant_SetTypeInt(v, n);
        return 0;
    }
    case 3: {
        unsigned int n;
        if (swscanf(s, L"%u", &n) < 1)
            return 0x80300003;
        Variant_SetTypeThreeValue(v, n);
        return 0;
    }
    case 4: {
        float f;
        if (swscanf(s, L"%f", &f) < 1)
            return 0x80300003;
        Variant_SetKind4(v, f);
        return 0;
    }
    case 5:
        return Variant_SetTypeStringCopy(v, s);
    case 6: {
        unsigned int n;
        if (swscanf(s, L"0x%08x", &n) < 1)
            return 0x80300003;
        Variant_SetTypeSixValue(v, n);
        return 0;
    }
    case 7:
        return Parse_Vec3String(s, v);
    case 8:
        return Parse_Vec4FromString(s, v);
    }
    return 0x80300001;
}
