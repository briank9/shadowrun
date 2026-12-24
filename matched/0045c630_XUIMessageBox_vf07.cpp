// STATUS: MATCH
// DOES: [Menus] Writes a finished text into the message box when it is drawn.
// NAME: XUIMessageBox::OnRender
int __stdcall Xui_ForwardToBf02Checked(int handle, const char* text);

struct WStr {
    const char* v;
    bool IsBlank();
};

struct CSRMainMenu {
    virtual void vf07(int a, int b);
};

struct XUIMessageBox : CSRMainMenu {
    int pad_4[0x17];        // vptr at +0, pad to +0x60
    int f60;                // +0x60
    int pad_64[5];          // +0x64 .. +0x77
    WStr f78;               // +0x78
    virtual void vf07(int a, int b);
};

// FUNCTION: 0045c630
void XUIMessageBox::vf07(int a, int b)
{
    if (!f78.IsBlank()) {
        Xui_ForwardToBf02Checked(f60, f78.v);
    }
    CSRMainMenu::vf07(a, b);
}
