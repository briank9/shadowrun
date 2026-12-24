// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the message box.
// NAME: XUIMessageBox::OnPress
struct Tag { int v; };
inline Tag T4() { Tag t; t.v = 4; return t; }
struct Msg { const wchar_t* text; char flag; char c5, c6, c7; int pad[16]; int x48; int x4c; };
extern "C" void __cdecl Ui_ShowMessage(int code, Tag t, Msg* m);
extern const wchar_t s_msg[];
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct Sub { void f427560(int a, int b, int c, int d, int e); };
struct Base { int f0; Sub s4; int f8; int fc; void f4277d0(); int f4285b0(int id, int a, int* h); };
struct XUIMessageBox : Base { char pad10[0x54 - 0x10]; int f54; int f58; int f5c; char pad60[0x6c - 0x60]; int f6c; int f70; char pad74[0x7c - 0x74]; char f7c; char f7d; char f7e; char pad7f; char f80;
    void Ui_RefreshBoundLabel(); int vf03(int id, int a, int* h); };
// FUNCTION: 0045c4a0
int XUIMessageBox::vf03(int id, int a, int* h) {
    if (f7e || f80) {
        Msg m;
        m.flag = 0;
        m.text = s_msg;
        m.x48 = 0;
        m.x4c = 0;
        Ui_ShowMessage(0x13, T4(), &m);
        *h = 1;
        return 0;
    }
    if (id == f58) {
        f4277d0();
        if (f6c != -1) XuiSel(*(int*)&s4, f6c, f6c, f70, 0, 0);
        f7c = 1; f54 = 0; *h = 1;
        Ui_RefreshBoundLabel();
    } else if (id == f5c) {
        f4277d0();
        if (f6c != -1) s4.f427560(f6c, f6c, f70, 0, 0);
        f7c = 1; f54 = 1; *h = 1;
        Ui_RefreshBoundLabel();
    } else if (id == fc) {
        f4277d0();
        f7c = 1; f54 = 1;
        Ui_RefreshBoundLabel();
    }
    if (*h == 0) return f4285b0(id, a, h);
    return 0;
}
