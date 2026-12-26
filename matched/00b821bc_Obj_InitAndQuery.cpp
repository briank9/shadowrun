// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Measures how much room a text needs in the box of a menu element; loads the font at its first use.
// NAME: XuiTextStyle_MeasureText
struct Rect { float x, y, w, h; };
void __stdcall GetSize(void*, float*, float*);
int __stdcall Acquire(void*, float, int, int, void**);
int __stdcall QueryRect(void*, const wchar_t*, int, int, int, Rect*);
struct Obj {
    int pad[2];
    float size;
    void* font;
    void* handle;
    int style, flags;
    int InitAndQuery(void*, const wchar_t*, Rect*);
};

// FUNCTION: 00b821bc
int Obj::InitAndQuery(void* property, const wchar_t* text, Rect* out)
{
    out->x = out->y = 0;
    GetSize(property, &out->w, &out->h);
    if (!handle && text) {
        int hr = Acquire(font, size, style, 0, &handle);
        if (hr < 0)
            return hr;
    }
    return QueryRect(handle, text, -1, style, flags, out);
}
