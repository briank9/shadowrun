// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Shows the text an input method is composing in place of the last one and colours its parts by their state.
// NAME: XuiMultilineEdit_SetComposition
extern "C" unsigned __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

struct WideStr {
    void ShiftTailLeft(int, int);
    int InsertAt(int, const wchar_t*, int);
};

template<class T>
struct Array {
    T* data;
    int size;
    int capacity;
    T& operator[](int i) { return data[i]; }
    int PushBack(const T&);
};

struct Run {
    int first, last;
    int background, foreground;
};
struct Style {
    int fg, bg;
};

struct EditControl {
    int field_0;
    WideStr text;
    char pad_5[0x70 - 5];
    int dirty;
    char pad_74[0xc4 - 0x74];
    int length;
    int start;
    int count;
    Array<Run> runs;
    Array<Style> styles;

    void AppendLineIndex();
    void SetClampedPosition(int pos, int);
    int Background(int);
    int Foreground(int);
    int Str_ParseWideTokens(const wchar_t* str, int cursor, const unsigned char* attrs);
};

// FUNCTION: 00b9eb22
int EditControl::Str_ParseWideTokens(const wchar_t* str, int cursor, const unsigned char* attrs)
{
    if (length > 0)
        text.ShiftTailLeft(start, start + length);

    length = wcslen(str);
    int hr = text.InsertAt(start, str, length);
    if (hr < 0)
        return hr;
    AppendLineIndex();
    SetClampedPosition(start + cursor, 0);

    unsigned char previous = 0xff;
    count = 0;
    for (int i = 0; i < length; ++i) {
        if (attrs[i] != previous) {
            if (count >= runs.size) {
                Run r = { 0 };
                if (!runs.PushBack(r))
                    return 0x8007000e;
            }
            if (count >= styles.size) {
                Style style = { 2, 3 };
                if (!styles.PushBack(style))
                    return 0x8007000e;
            }

            runs[count].first = start + i;
            runs[count].last = start + i;
            if (attrs[i] == 1) {
                runs[count].background = Background(5);
                int fg = Foreground(4);
                runs[count].foreground = fg;
                styles[count].fg = 4;
                styles[count].bg = 5;
            } else if (attrs[i] == 3) {
                runs[count].background = Background(1);
                int fg = Foreground(0);
                runs[count].foreground = fg;
                styles[count].fg = 0;
                styles[count].bg = 1;
            } else {
                runs[count].background = Background(3);
                int fg = Foreground(2);
                runs[count].foreground = fg;
                styles[count].fg = 2;
                styles[count].bg = 3;
            }
            ++count;
            previous = attrs[i];
        } else {
            ++runs[count - 1].last;
        }
    }
    dirty = 1;
    return 0;
}
