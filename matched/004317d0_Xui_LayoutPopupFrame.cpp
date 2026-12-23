// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NAME: CPrivateMatch_Setup_Advanced::LayoutPopupFrame
// DOES: [UI] Lays out the advanced private match settings popup: moves and restyles its spinners, labels and
// buttons, hides the ones it does not need, and creates a new help text element in place of the scene's own.
// The caller is the scene's init handler (0x432040).
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data_0 {
    int f0;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ObjResetStore2Invoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}

struct Variant { int d[5]; };
void __stdcall Variant_ZeroTypeAndValue(Variant* v);          // 0xb85c4f
void __stdcall Variant_ResetHandle(Variant* v) throw();               // 0xb86215
void __stdcall Variant_SetBool(Variant* v, int b);            // 0xb85d1c
void __stdcall Variant_SetTypeStringCopy(Variant* v, const wchar_t* s); // 0xb85da5
struct PopupText { const wchar_t* s; PopupText(const wchar_t* p) : s(p) {} operator const wchar_t*() const { return s; } };
struct PopupValue : Variant {
    PopupValue() { Variant_ZeroTypeAndValue(this); }
    void Set(PopupText b) { Variant_SetTypeStringCopy(this, b); }
    ~PopupValue() throw() { Variant_ResetHandle(this); }
};
int __stdcall Handle_IsLiveEntry(int h);                       // 0xb755f3
int __stdcall Api_ResolveAndUnlink(int h);                     // 0xb8103f
int __stdcall Handle_ValidateAndFinalize(int h);               // 0xb7bd38
int __stdcall Xui_SetBounds(int h, float w, float hh);         // 0xb83298
int __stdcall Xui_CreateObject(const wchar_t* cls, int* out);  // 0xb7bcff
int __stdcall Xui_GetPropertyId(int h, const wchar_t* name, int* id);  // 0xb75693
int __stdcall Xui_GetProperty(int h, int id, int idx, Variant* v);     // 0xb75993
int __stdcall Xui_SetProperty(int h, int id, int idx, Variant* v);     // 0xb77cf1
int __stdcall Xui_AddChild(int parent, int child);             // 0xb81017

struct PopupPoint {
    float x, y, z;
    PopupPoint(float a, float b, float c) : x(a), y(b), z(c) {}
};
int __stdcall Xui_SetPosition(int h, const PopupPoint* p);     // 0xb81239
struct PopupElement {
    int handle;
    PopupElement() {}
    PopupElement(int h) { handle = h; }
    PopupElement& operator=(const PopupElement& o) { handle = o.handle; return *this; }
    operator int() const { return handle; }
    void SetBounds(float w, float h) { Xui_SetBounds(handle, w, h); }
    // same code as Obj_ReleaseHandle0x78 (0x431710)
    void Destroy() {
        if (handle != 0 && Handle_IsLiveEntry(handle) == 0) return;
        Api_ResolveAndUnlink(handle);
        int r = Handle_ValidateAndFinalize(handle);
        if (r >= 0) handle = 0;
        handle = 0;
    }
};
struct Base {
    void* vftable;
    int xuiScene;
    char pad8[0x1c - 8];
    int helpText;
    void GetChild(const wchar_t* name, int* out);              // 0x427b20
};
struct CPrivateMatch_Setup_Advanced : Base {
    char pad20[0x78 - 0x20];
    PopupElement realHelp;
    void SetVisual(int h, const wchar_t* name, const wchar_t* const* v);   // 0x4311e0
    void SetPointSize(int h, const wchar_t* name, const float* v);         // 0x431240
    void SetTextStyle(int h, const wchar_t* name, const int* v);           // 0x4312b0
    void SetTextColor(int h, const wchar_t* name, const unsigned* v);      // 0x431750
    void ApplyTextColors();                                                // 0x4310e0
    void InitSpinnersAndButtons();                                         // 0x4315f0
    void Visual(int h, const wchar_t* v);
    void Color(int h, unsigned c);
    void Size(int h, float v);
    void Style(int h, int v);
    void LayoutPopupFrame();
};

inline void SetPos(int h, float x, float y) { PopupPoint p(x, y, 0.0f); Xui_SetPosition(h, &p); }
inline void CPrivateMatch_Setup_Advanced::Visual(int h, const wchar_t* v) { SetVisual(h, L"Visual", &v); }
inline void CPrivateMatch_Setup_Advanced::Color(int h, unsigned c) { SetTextColor(h, L"TextColor", &c); }
inline void CPrivateMatch_Setup_Advanced::Size(int h, float v) { SetPointSize(h, L"PointSize", &v); }
inline void CPrivateMatch_Setup_Advanced::Style(int h, int v) { SetTextStyle(h, L"TextStyle", &v); }

// FUNCTION: 004317d0
void CPrivateMatch_Setup_Advanced::LayoutPopupFrame()
{
    realHelp.Destroy();
    {
        int h0 = 0;
        GetChild(L"bg", &h0);
        int h = h0;
        Visual(h, L"SR_frame_popup_large");
        SetPos(h, 183.0f, -1.0f);
    }
    {
        int h0 = 0;
        GetChild(L"frame", &h0);
        int h = h0;
        Wrap_ObjResetStore2Invoke(h, 0);
    }
    {
        int h0 = 0;
        GetChild(L"frame_header_text", &h0);
        int h = h0;
        Visual(h, L"SR_frame_header_text_popup");
    }
    {
        int h0 = 0;
        GetChild(L"XboxBackButton", &h0);
        int h = h0;
        Xui_SetBounds(h, 200.0f, 40.0f);
        SetPos(h, 752.5f, 555.0f);
    }
    {
        int settings0 = 0;
        GetChild(L"XboxSettingsButton", &settings0);
        int settings = settings0;
        Xui_SetBounds(settings, 200.0f, 40.0f);
        Wrap_ObjResetStore2Invoke(settings, 0);
        {
            int h0 = 0;
            GetChild(L"XboxXButton", &h0);
            int h = h0;
            Xui_SetBounds(h, 300.0f, 40.0f);
            SetPos(h, 227.5f, 555.0f);
        }
        {
            int h0 = 0;
            GetChild(L"XboxPartyButton", &h0);
            int h = h0;
            SetPos(h, 2272.5f, 555.0f);
        }
        Wrap_ObjResetStore2Invoke(settings, 0);
    }
    {
        int h0 = 0;
        GetChild(L"SpinnerMaxSize", &h0);
        int h = h0;
        SetPos(h, 227.5f, 156.0f);
        Visual(h, L"SR_spinner_settings");
    }
    {
        int h0 = 0;
        GetChild(L"SpinnerHandicapping", &h0);
        int h = h0;
        SetPos(h, 227.5f, 196.0f);
        Visual(h, L"SR_spinner_settings");
    }
    {
        int h0 = 0;
        GetChild(L"SpinnerMatchPrivacy", &h0);
        int h = h0;
        SetPos(h, 227.5f, 236.0f);
        Visual(h, L"SR_spinner_settings");
    }
    {
        int h0 = 0;
        GetChild(L"SpinnerUse_Preferences", &h0);
        int h = h0;
        SetPos(h, 227.5f, 276.0f);
        Visual(h, L"SR_spinner_settings");
    }
    {
        int h0 = 0;
        GetChild(L"txt_Change_Preferences", &h0);
        int h = h0;
        SetPos(h, 231.0f, 316.0f);
        Wrap_ObjResetStore2Invoke(h, 0);
    }
    {
        int h0 = 0;
        GetChild(L"txt_MaxSize", &h0);
        int h = h0;
        SetPos(h, 288.0f, 160.0f);
        Color(h, 0xff828cb4);
        Size(h, 15.0f);
        Style(h, 4);
    }
    {
        int h0 = 0;
        GetChild(L"txt_Handicapping", &h0);
        int h = h0;
        SetPos(h, 288.0f, 200.0f);
        Color(h, 0xff828cb4);
        Size(h, 15.0f);
    }
    {
        int h0 = 0;
        GetChild(L"txt_Server", &h0);
        int h = h0;
        Wrap_ObjResetStore2Invoke(h, 0);
    }
    {
        int h0 = 0;
        GetChild(L"txt_MatchPrivacy", &h0);
        int h = h0;
        SetPos(h, 288.0f, 240.0f);
        Color(h, 0xff828cb4);
    }
    {
        int h0 = 0;
        GetChild(L"txt_Use_Preferences", &h0);
        int h = h0;
        SetPos(h, 288.0f, 280.0f);
        Color(h, 0xff828cb4);
    }
    {
        int h0 = 0;
        GetChild(L"btn_Preferences", &h0);
        int h = h0;
        SetPos(h, 227.5f, 320.0f);
        Visual(h, L"SR_spinner_settings_btn");
    }
    Wrap_ObjResetStore2Invoke(helpText, 0);
    PopupElement t;
    Xui_CreateObject(L"XuiText", &t.handle);
    realHelp = t;
    Wrap_ObjResetStore2Invoke(realHelp, 1);
    SetPos(realHelp, 287.5f, 425.0f);
    realHelp.SetBounds(600.0f, 115.0f);
    int id = 0;
    PopupValue var;
    Xui_GetPropertyId(helpText, L"TextColor", &id);
    Xui_GetProperty(helpText, id, 0, &var);
    Xui_GetPropertyId(realHelp, L"TextColor", &id);
    Xui_SetProperty(realHelp, id, 0, &var);
    Size(realHelp, 15.0f);
    Xui_GetPropertyId(realHelp, L"TextStyle", &id);
    Variant_SetBool(&var, 0);
    Xui_SetProperty(realHelp, id, 0, &var);
    Xui_GetPropertyId(realHelp, L"Id", &id);
    var.Set(L"RealHelpText");
    Xui_SetProperty(realHelp, id, 0, &var);
    Xui_AddChild(xuiScene, realHelp);
    ApplyTextColors();
    InitSpinnersAndButtons();
}
