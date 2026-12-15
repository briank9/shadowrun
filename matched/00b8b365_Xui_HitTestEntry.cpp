// STATUS: 99.9% Two x87 stack pops differ on the saturated alpha path.
// The unstyled path draws a single string. Styled text is measured and drawn one span at a time.
// FLAGS: /O1 /Gy
extern "C" unsigned __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

typedef unsigned long DWORD;
typedef unsigned char BYTE;
typedef long HRESULT;
struct Matrix { float m[4][4]; };
struct Rect { float left, top, right, bottom; };
struct Context;
struct Paint { Context* dc; DWORD color; };
struct SavedState { int data[4]; };
struct Font;
struct Span {
    int first, last;
    void* background;
    DWORD color;
};

struct Color {
    float r, g, b, a;
    Color() {}
    __forceinline Color(DWORD argb) {
        const float scale = 1.0f / 255.0f;
        r = (BYTE)(argb >> 16) * scale;
        g = (BYTE)(argb >> 8) * scale;
        b = (BYTE)argb * scale;
        a = (BYTE)(argb >> 24) * scale;
    }
    __forceinline void Modulate(const Color& c, const Color& t) {
        r = c.r * t.r;
        g = c.g * t.g;
        b = c.b * t.b;
        a = c.a * t.a;
    }
    __forceinline operator DWORD() const {
        DWORD red = r >= 1.0f ? 255 : r <= 0.0f ? 0 : DWORD(r * 255.0f + 0.5f);
        DWORD green = g >= 1.0f ? 255 : g <= 0.0f ? 0 : DWORD(g * 255.0f + 0.5f);
        DWORD blue = b >= 1.0f ? 255 : b <= 0.0f ? 0 : DWORD(b * 255.0f + 0.5f);
        DWORD alpha = a >= 1.0f ? 255 : a <= 0.0f ? 0 : DWORD(a * 255.0f + 0.5f);
        return (alpha << 24) | (red << 16) | (green << 8) | blue;
    }
};

HRESULT __stdcall GetSize(int, float*, float*);                         // 0xb88dfc
HRESULT __stdcall Save(int, Paint*, SavedState*);                      // 0xb81f05
void __stdcall Restore(int, Paint*, SavedState*);                      // 0xb81f31
HRESULT __stdcall SetFont(Context*, Font*);                           // 0xba4894
HRESULT __stdcall SetColor(Context*, DWORD);                          // 0xba4a22
HRESULT __stdcall SetShadowColor(Context*, DWORD);                    // 0xba49e2
HRESULT __stdcall Draw(Context*, const wchar_t*, int, DWORD, int, Rect*, float); // 0xbaab0f
HRESULT __stdcall GetLines(Font*, const wchar_t*, int, DWORD, int, int,
                           Rect*, int*, int**);                       // 0xbaaeb2
HRESULT __stdcall GetTransform(int, Matrix*);                         // 0xb811e9
HRESULT __stdcall GetHeight(Font*, int*);                             // 0xba826e
HRESULT __stdcall Measure(Font*, const wchar_t*, int, DWORD, int, Rect*); // 0xbaadb9
Matrix* __stdcall Translation(Matrix*, float, float, float);           // 0xa3c02a
Matrix* __stdcall Multiply(Matrix*, const Matrix*, const Matrix*);     // 0xa3c04e
HRESULT __stdcall SetTransform(Context*, const Matrix*);               // 0xba5ee0
HRESULT __stdcall SetBrush(Context*, void*);                           // 0xba5f16
HRESULT __stdcall FillRect(Context*, const Rect*);                     // 0xba48af
void __stdcall Free(void*);                                            // 0x427720

struct TextStyle {
    DWORD color, shadow;
    int pad08[2];
    Font* font;
    int pad14, spacing;
    HRESULT Xui_HitTestEntry(int, const wchar_t*, DWORD, float, int, const Span*, Paint*);
};

// FUNCTION: 00b8b365
HRESULT TextStyle::Xui_HitTestEntry(int object, const wchar_t* text, DWORD flags, float scroll,
                                    int count, const Span* span, Paint* paint) {
    float width, height;
    HRESULT hr = GetSize(object, &width, &height);
    if (hr < 0) return hr;
    Context* dc = paint->dc;
    SavedState saved;
    Save(object, paint, &saved);
    hr = SetFont(dc, font);
    if (hr < 0) {
        Restore(object, paint, &saved);
        return hr;
    }
    Color product;
    Color tint(paint->color);
    Rect rect;
    rect.left = 0.0f;
    rect.top = 0.0f;
    rect.right = width;
    rect.bottom = height;
    if (!span) {
        product.Modulate(Color(color), tint);
        SetColor(dc, product);
        SetShadowColor(dc, shadow);
        hr = Draw(dc, text, -1, flags, spacing, &rect, scroll);
    } else {
        int length = -1;
        float x = 0.0f;
        int pos = 0;
        int lineCount = 0;
        int* lines = 0;
        hr = GetLines(font, text, -1, flags, spacing, 1, &rect, &lineCount, &lines);
        if (hr < 0) {
            Restore(object, paint, &saved);
            return hr;
        }
        Matrix original;
        GetTransform(object, &original);
        int fontHeight;
        GetHeight(font, &fontHeight);
        int lineHeight = spacing + fontHeight;
        int line = 0;
        while (count > 0 && span->last < pos) {
            --count;
            ++span;
        }
        if (count == 0) span = 0;
        if (line < lineCount) {
            const double limit = lineHeight + height + scroll;
            do {
                if (!(line * float(lineHeight) < limit)) break;
                if (x >= width) {
                    x = 0.0f;
                    ++line;
                    length = -1;
                    continue;
                }
                if (length == -1) {
                    if (line < lineCount - 1)
                        length = lines[line + 1] - lines[line];
                    else
                        length = wcslen(text + lines[line]);
                    if (!length) {
                        length = -1;
                        x = 0.0f;
                        ++line;
                        continue;
                    }
                }

                int n;
                DWORD fg;
                void* bg;
                if (!span) {
                    bg = 0;
                    fg = color;
                    n = lines[line] - pos + length;
                } else if (pos < span->first) {
                    bg = 0;
                    fg = color;
                    if (span->first <= lines[line] + length - 1)
                        n = span->first - pos;
                    else
                        n = lines[line] - pos + length;
                } else {
                    fg = span->color;
                    bg = span->background;
                    if (span->last <= lines[line] + length - 1)
                        n = span->last - pos + 1;
                    else
                        n = lines[line] - pos + length;
                }

                // Trim trailing spaces only for an interior span.
                const int& offsetInLine = pos - lines[line];
                if (offsetInLine + n != length) {
                    int trimmed = n;
                    while (trimmed > 0 && text[pos + trimmed - 1] == L' ')
                        --trimmed;
                    if (trimmed > 0) n = trimmed;
                }

                rect.bottom = float(lineHeight);
                rect.left = x;
                rect.right = width;
                const wchar_t* start = text + pos;
                hr = Measure(font, start, n, flags, spacing, &rect);
                if (hr < 0) break;
                x = rect.right;
                float y = float(line * lineHeight) - scroll;
                if (y < height && y + lineHeight > 0.0f) {
                    rect.top = y < 0.0f ? -y : 0.0f;
                    if (y + lineHeight > height)
                        rect.bottom = height - y;
                    else
                        rect.bottom = float(lineHeight);
                    Matrix transform;
                    Translation(&transform, 0.0f, line * float(lineHeight) - scroll, 0.0f);
                    Multiply(&transform, &transform, &original);
                    SetTransform(dc, &transform);
                    if (bg) {
                        hr = SetBrush(dc, bg);
                        if (hr < 0) break;
                        SetColor(dc, paint->color);
                        hr = FillRect(dc, &rect);
                        if (hr < 0) break;
                    }
                    product.Modulate(Color(fg), tint);
                    SetColor(dc, product);
                    hr = Draw(dc, start, n, flags, spacing, &rect, 0.0f);
                    if (hr < 0) break;
                }

                pos += n;
                if (pos == lines[line] + length) {
                    x = 0.0f;
                    length = -1;
                    ++line;
                }
                if (span && pos > span->last) {
                    if (--count <= 0)
                        span = 0;
                    else
                        ++span;
                }
            } while (line < lineCount);
        }
        SetTransform(dc, &original);
        Free(lines);
    }
    Restore(object, paint, &saved);
    if (hr < 0) return hr;
    return 0;
}
