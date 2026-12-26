// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Works out the layout of an edit field: font, line height, size of the text box, line breaks and the limits for scrolling.
// NAME: XuiEdit_UpdateLayout
#include <math.h>
#include <string.h>
#pragma intrinsic(wcslen)

struct Rect { float left, top, right, bottom; };
struct Indicator { void* obj; int state, enabled; bool active; };

void* __stdcall Xui_GetFont(void*);
unsigned __stdcall GetFlags(void*);
unsigned __stdcall GetLineSpacing(void*);
void __stdcall GetFontHeight(void*, unsigned*);
void __stdcall GetSize(void*, float*, float*);
void __stdcall Text_QueryRectLocked(void*, const wchar_t*, int, unsigned, unsigned, Rect*);
void __stdcall Xui_SetVisible(void*, int);

struct TextControl {
    void* object;
    Indicator left, right, up, down;
    char pad44[0x58 - 0x44];
    void* textObject;
    wchar_t* text;
    unsigned flags;
    int f64;
    const wchar_t* mask;
    int length;
    unsigned index, offset;
    unsigned* offsets;
    unsigned count, style, fontHeight, step;
    unsigned start, f90, options, f98;
    float scroll, fA0, maxScroll;
    char padA8[0xc0 - 0xa8];
    float width, height, textHeight, textWidth;

    __declspec(noinline) int RefreshText();
    void ComputeOffsets(void* font);
    int Update();
    bool AtEnd();
    bool AtStart();
    void Transition(Indicator*);
    void UpdateTimingState();
};

int TextControl::RefreshText() {
    if (text) {
        unsigned n = wcslen(text);
        wchar_t* out = text + start;
        if (mask) {
            for (unsigned i = offset; i < n; ++i)
                *out++ = *mask;
        } else {
            for (unsigned i = offset; i < n; ++i)
                *out++ = text[i];
        }
        *out = 0;
    }
    return 0;
}

// FUNCTION: 00b91417
void TextControl::UpdateTimingState() {
    void* font = Xui_GetFont(textObject);
    if (textObject && font) {
        flags = GetFlags(textObject);
        style = GetLineSpacing(textObject);
        GetFontHeight(font, &fontHeight);
        step = style + fontHeight;
        GetSize(textObject, &width, &height);
    } else {
        width = 0;
        height = 0;
        flags = 0;
        fontHeight = 0;
        style = 0;
    }
    RefreshText();
    if (text && textObject && font)
        ComputeOffsets(font);
    if (step) {
        float h = (float)step;
        double delta = count * h - (float)floor((double)(float)(height / h)) * h;
        if (delta < 0.0f) delta = 0.0f;
        maxScroll = (float)delta;
    } else {
        maxScroll = 0.0f;
    }
    if (text && textObject && font) {
        Rect r = { 0, 0, width, height };
        Text_QueryRectLocked(font, text, -1, flags, style, &r);
        textWidth = r.right - r.left;
        textHeight = r.bottom - r.top;
    } else {
        textWidth = 0;
        textHeight = 0;
    }
    if (options & 2) {
        int show = textHeight > height;
        Xui_SetVisible(up.obj, show);
        Xui_SetVisible(down.obj, show);
        Xui_SetVisible(left.obj, 0);
        Xui_SetVisible(right.obj, 0);
    }
    Update();
    if ((options & 2) && maxScroll > 0) {
        down.enabled = !AtEnd();
        down.active = true;
        Transition(&down);
        up.enabled = !AtStart();
        up.active = true;
        Transition(&up);
    }
}
