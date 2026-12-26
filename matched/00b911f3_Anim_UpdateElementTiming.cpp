// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Shows the text of an edit field again: places the text cursor or the scrolled text and updates the scroll arrows.
// NAME: XuiEdit_UpdateDisplay
struct Vec3 { float x, y, z; };
struct Rect { float left, top, right, bottom; };
struct Range { unsigned start, end, style, color; };
struct Indicator { void* obj; int state, enabled, prev; };

void* __stdcall Xui_GetFont(void* object);
int __stdcall Xui_IsVisible(void* object);
void __stdcall Xui_GetPosition(void* object, Vec3* position);
void __stdcall Xui_SetPosition(void* object, const Vec3* position);
void __stdcall Text_QueryRectLocked(void* font, const wchar_t* text, int length, unsigned flags, unsigned style, Rect* rect);
void __stdcall Xui_SetVisible(void* object, int visible);
void* __stdcall Realloc(void* data, unsigned size);
void __stdcall Free(void* data);

struct TextControl {
    void* object;
    Indicator left, right, up, down;
    Range* ranges;
    int count;
    Range* adjusted;
    int capacity;
    void* cursor;
    void* textObject;
    unsigned field5c, flags;
    int field64, field68, length;
    unsigned index, offset;
    unsigned* offsets;
    unsigned field7c, style, field84, step;
    unsigned field8c, field90, options, field98;
    float scroll;
    char pad[0x20];
    float width, height;

    const wchar_t* GetText();
    void RefreshText();
    void Transition(Indicator* indicator);
    int Update();
};

// FUNCTION: 00b911f3
int TextControl::Update()
{
    if (!textObject)
        return 0;
    void* font = Xui_GetFont(textObject);
    if (!font)
        return 0;
    const wchar_t* text = GetText();
    if (cursor && !(options & 1) && Xui_IsVisible(object)) {
        Vec3 pos, origin;
        Xui_GetPosition(cursor, &pos);
        Xui_GetPosition(textObject, &origin);
        Rect r = { 0, 0, 0, 0 };
        Text_QueryRectLocked(font, text, length, flags, style, &r);
        pos.x = r.right;
        Xui_SetPosition(cursor, &pos);
    }
    index = (unsigned)scroll / step;
    if (options & 2) {
        if (offsets && offset != offsets[index]) {
            offset = offsets[index];
            RefreshText();
        }
    }
    if (!(options & 2)) {
        Rect r = { 0, 0, width, height };
        Text_QueryRectLocked(font, text, -1, flags, style, &r);
        int show = r.right > width || offset > 0;
        Xui_SetVisible(left.obj, show);
        left.enabled = offset > 0;
        Transition(&left);
        Xui_SetVisible(right.obj, show);
        right.enabled = r.right > width;
        Transition(&right);
        Xui_SetVisible(up.obj, 0);
        Xui_SetVisible(down.obj, 0);
    }
    if (ranges) {
        if (count > capacity) {
            Range* tmp = (Range*)Realloc(adjusted, sizeof(Range) * count);
            if (!tmp)
                return 0x8007000e;
            adjusted = tmp;
            capacity = count;
        }
        for (int i = 0; i < count; ++i) {
            adjusted[i].color = ranges[i].color;
            adjusted[i].style = ranges[i].style;
            adjusted[i].start = ranges[i].start - offset;
            adjusted[i].end = ranges[i].end - offset;
        }
    } else if (adjusted) {
        Free(adjusted);
        adjusted = 0;
        capacity = 0;
    }
    return 0;
}
