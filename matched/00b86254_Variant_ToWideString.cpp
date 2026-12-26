// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Turns a property value into a text by its type, in new memory.
// NAME: XuiValue_ToText
extern "C" wchar_t* __cdecl _itow(int value, wchar_t* dest, int radix);
extern "C" int __cdecl _snwprintf(wchar_t* dest, unsigned count, const wchar_t* format, ...);
extern "C" wchar_t* __cdecl wcscpy(wchar_t* dest, const wchar_t* src);
#pragma intrinsic(wcscpy)

struct Color {
    float r, g, b, a;
    __forceinline Color(unsigned argb)
    {
        const float scale = 1.0f / 255.0f;
        r = (unsigned char)(argb >> 16) * scale;
        g = (unsigned char)(argb >> 8) * scale;
        b = (unsigned char)argb * scale;
        a = (unsigned char)(argb >> 24) * scale;
    }
};
struct Converter {
    void* pad[2];
    int (__stdcall *ToString)(void* data, wchar_t** dest, unsigned* size);
};
struct Variant {
    unsigned type;
    union {
        int i;
        unsigned u;
        float f;
        const wchar_t* string;
        struct { float x, y, z, w; } vector;
        struct { void* data; Converter* converter; } custom;
    };
};
int __stdcall Xui_GetVariantSize(const Variant* v, unsigned* size);
void* __stdcall Alloc(unsigned bytes);

// FUNCTION: 00b86254
int __stdcall Variant_ToWideString(const Variant* v, wchar_t** dest)
{
    if (v->type == 10) {
        if (v->custom.converter && v->custom.converter->ToString)
            return v->custom.converter->ToString(v->custom.data, dest, 0);
        return 0x80300002;
    }
    unsigned count;
    {
        unsigned len;
        int hr = Xui_GetVariantSize(v, &len);
        if (hr < 0)
            return hr;
        count = len + 1;
    }
    *dest = (wchar_t*)Alloc(count * sizeof(wchar_t));
    if (!*dest)
        return 0x8007000e;
    **dest = 0;
    switch (v->type) {
    case 1:
        if (v->i)
            wcscpy(*dest, L"true");
        else
            wcscpy(*dest, L"false");
        break;
    case 2:
        _itow(v->i, *dest, 10);
        break;
    case 3:
        _snwprintf(*dest, count, L"%u", v->u);
        break;
    case 4:
        _snwprintf(*dest, count, L"%f", v->f);
        break;
    case 6: {
        Color c(v->u);
        _snwprintf(*dest, count, L"0x%02x%02x%02x%02x",
                   (unsigned)(c.a * 255), (unsigned)(c.r * 255),
                   (unsigned)(c.g * 255), (unsigned)(c.b * 255));
        break;
    }
    case 5:
        if (v->string)
            wcscpy(*dest, v->string);
        break;
    case 7:
        _snwprintf(*dest, count, L"%f,%f,%f", v->vector.x, v->vector.y, v->vector.z);
        break;
    case 8:
        _snwprintf(*dest, count, L"%f,%f,%f,%f", v->vector.x, v->vector.y, v->vector.z, v->vector.w);
        break;
    default:
        return 0x80300001;
    }
    (*dest)[count - 1] = 0;
    return 0;
}
