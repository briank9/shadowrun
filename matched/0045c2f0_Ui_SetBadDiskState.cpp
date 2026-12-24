// STATUS: MATCH
// DOES: [Menus] Shows the message box with the text that has a given number.
// NAME: XUIMessageBox::ShowTextId
struct Range { const wchar_t* begin; const wchar_t* end; };
extern Range labels[];
extern void __stdcall setRange(void*, const wchar_t*, const wchar_t*, const wchar_t*);
struct UI {
    char pad[0x48];
    int start, end;
    int pad2[2];
    int saved;
    int pad3;
    void* control;
    char pad4[16];
    int state;
    char gap[5];
    bool a, b, c, d;
    int mode;
    void update(int, bool, bool, bool, bool);
};

// FUNCTION: 0045c2f0
void UI::update(int index, bool first, bool second, bool third, bool fourth) {
    state = index;
    a = first;
    b = second;
    c = third;
    d = fourth;
    setRange(control, labels[index].begin, labels[index].begin, labels[index].end);
    if (saved && mode == 2)
        start = end = saved;
}
