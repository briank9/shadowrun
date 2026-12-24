// STATUS: MATCH
// DOES: [Menus] Shows the message box with a finished text.
// NAME: XUIMessageBox::ShowText
struct Text { void* data; void assign(void*); };
extern void __stdcall configure(void*, int, int, int, int, int);
extern void __stdcall setText(void*, void*);
struct Control {
    int field0;
    void* widget;
    char pad08[0x40];
    int first, last;
    char pad50[8];
    int value;
    int field5c;
    void* label;
    int width, height;
    char pad6c[12];
    Text text;
    bool flag7c, a, b, c, d;
    int mode;
    void setup(int);
    void init(void*, int, bool, bool, bool, bool);
};

// FUNCTION: 0045c670
void Control::init(void* name, int id, bool a, bool b, bool c, bool d)
{
    text.assign(name);
    this->a = a;
    this->b = b;
    this->c = c;
    this->d = d;
    setup(id);
    configure(widget, width, width, height, 0, 0);
    if (value && mode == 2)
        first = last = value;
    setText(label, text.data);
}
