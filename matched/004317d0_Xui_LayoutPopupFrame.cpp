// STATUS: 24.3% calls/args/frame (0x30, EH+GS) match; handle loads go straight to ebx where original loads eax then copies to ebx/ebp (LTCG-style load CSE across calls), shifting rows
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

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Variant { int d[5]; };
void __stdcall Variant_ZeroTypeAndValue(Variant* v);          // 0xb85c4f
void __stdcall Variant_ResetHandle(Variant* v) throw();               // 0xb86215
void __stdcall Variant_SetBool(Variant* v, int b);            // 0xb85d1c
void __stdcall Variant_SetTypeStringCopy(Variant* v, const wchar_t* s); // 0xb85da5
struct Value : Variant {
    Value() { Variant_ZeroTypeAndValue(this); }
    ~Value() throw() { Variant_ResetHandle(this); }
};
int __stdcall Handle_IsLiveEntry(int h);                       // 0xb755f3
int __stdcall Api_ResolveAndUnlink(int h);                     // 0xb8103f
int __stdcall Handle_ValidateAndFinalize(int h);               // 0xb7bd38
int __stdcall Xui_SetPosition(int h, const Vec3* p);           // 0xb81239
int __stdcall Xui_SetBounds(int h, float w, float hh);         // 0xb83298
int __stdcall Xui_CreateObject(const wchar_t* cls, int* out);  // 0xb7bcff
int __stdcall Xui_GetPropertyId(int h, const wchar_t* name, int* id);  // 0xb75693
int __stdcall Xui_GetProperty(int h, int id, int idx, Variant* v);     // 0xb75993
int __stdcall Xui_SetProperty(int h, int id, int idx, Variant* v);     // 0xb77cf1
int __stdcall Xui_AddChild(int parent, int child);             // 0xb81017

struct Base {
    void* vftable;
    int xuiScene;
    char pad8[0x1c - 8];
    int helpText;
    __declspec(noalias) void GetChild(const wchar_t* name, int* out);              // 0x427b20
};
struct CPrivateMatch_Setup_Advanced : Base {
    char pad20[0x78 - 0x20];
    int realHelp;
    void SetVisual(int h, const wchar_t* name, const wchar_t* const* v);   // 0x4311e0
    void SetPointSize(int h, const wchar_t* name, const float* v);         // 0x431240
    void SetTextStyle(int h, const wchar_t* name, const int* v);           // 0x4312b0
    void SetTextColor(int h, const wchar_t* name, const unsigned* v);      // 0x431750
    void ApplyTextColors();                                                // 0x4310e0
    void InitSpinnersAndButtons();                                         // 0x4315f0
    int Find(const wchar_t* n);
    void Visual(int h, const wchar_t* v);
    void Color(int h, unsigned c);
    void Size(int h, float v);
    void Style(int h, int v);
    void LayoutPopupFrame();
};

extern const float g_183, g_m1, g_40, g_200, g_752_5, g_555, g_300, g_227_5, g_2272_5, g_156, g_196, g_236, g_276,
    g_231, g_316, g_288, g_160, g_15, g_240, g_280, g_320, g_287_5, g_425, g_115, g_600;

__forceinline int CPrivateMatch_Setup_Advanced::Find(const wchar_t* n) { int h = 0; GetChild(n, &h); return h; }
__forceinline void SetPos(int h, float x, float y) { Vec3 p(x, y, 0.0f); Xui_SetPosition(h, &p); }
__forceinline void CPrivateMatch_Setup_Advanced::Visual(int h, const wchar_t* v) { SetVisual(h, L"Visual", &v); }
__forceinline void CPrivateMatch_Setup_Advanced::Color(int h, unsigned c) { SetTextColor(h, L"TextColor", &c); }
__forceinline void CPrivateMatch_Setup_Advanced::Size(int h, float v) { SetPointSize(h, L"PointSize", &v); }
__forceinline void CPrivateMatch_Setup_Advanced::Style(int h, int v) { SetTextStyle(h, L"TextStyle", &v); }

// FUNCTION: 004317d0
void CPrivateMatch_Setup_Advanced::LayoutPopupFrame()
{
    if (!realHelp || Handle_IsLiveEntry(realHelp)) {
        Api_ResolveAndUnlink(realHelp);
        if (Handle_ValidateAndFinalize(realHelp) >= 0)
            realHelp = 0;
        realHelp = 0;
    }
    {
        int h = 0;
        GetChild(L"bg", &h);
        Visual(h, L"SR_frame_popup_large");
        SetPos(h, g_183, g_m1);
    }
    {
        int h = 0;
        GetChild(L"frame", &h);
        Wrap_ObjResetStore2Invoke(h, 0);
    }
    {
        int h = 0;
        GetChild(L"frame_header_text", &h);
        Visual(h, L"SR_frame_header_text_popup");
    }
    {
        int h = 0;
        GetChild(L"XboxBackButton", &h);
        Xui_SetBounds(h, g_200, g_40);
        SetPos(h, g_752_5, g_555);
    }
    {
        int hS = 0;
        GetChild(L"XboxSettingsButton", &hS);
        Xui_SetBounds(hS, g_200, g_40);
        Wrap_ObjResetStore2Invoke(hS, 0);
        {
            int h = 0;
            GetChild(L"XboxXButton", &h);
            Xui_SetBounds(h, g_300, g_40);
            SetPos(h, g_227_5, g_555);
        }
        {
            int h = 0;
            GetChild(L"XboxPartyButton", &h);
            SetPos(h, g_2272_5, g_555);
        }
        Wrap_ObjResetStore2Invoke(hS, 0);
    }
    {
        int h = 0;
        GetChild(L"SpinnerMaxSize", &h);
        SetPos(h, g_227_5, g_156);
        Visual(h, L"SR_spinner_settings");
    }
    {
        int h = 0;
        GetChild(L"SpinnerHandicapping", &h);
        SetPos(h, g_227_5, g_196);
        Visual(h, L"SR_spinner_settings");
    }
    {
        int h = 0;
        GetChild(L"SpinnerMatchPrivacy", &h);
        SetPos(h, g_227_5, g_236);
        Visual(h, L"SR_spinner_settings");
    }
    {
        int h = 0;
        GetChild(L"SpinnerUse_Preferences", &h);
        SetPos(h, g_227_5, g_276);
        Visual(h, L"SR_spinner_settings");
    }
    {
        int h = 0;
        GetChild(L"txt_Change_Preferences", &h);
        SetPos(h, g_231, g_316);
        Wrap_ObjResetStore2Invoke(h, 0);
    }
    {
        int h = 0;
        GetChild(L"txt_MaxSize", &h);
        SetPos(h, g_288, g_160);
        Color(h, 0xff828cb4);
        Size(h, g_15);
        Style(h, 4);
    }
    {
        int h = 0;
        GetChild(L"txt_Handicapping", &h);
        SetPos(h, g_288, g_200);
        Color(h, 0xff828cb4);
        Size(h, g_15);
    }
    {
        int h = 0;
        GetChild(L"txt_Server", &h);
        Wrap_ObjResetStore2Invoke(h, 0);
    }
    {
        int h = 0;
        GetChild(L"txt_MatchPrivacy", &h);
        SetPos(h, g_288, g_240);
        Color(h, 0xff828cb4);
    }
    {
        int h = 0;
        GetChild(L"txt_Use_Preferences", &h);
        SetPos(h, g_288, g_280);
        Color(h, 0xff828cb4);
    }
    {
        int h = 0;
        GetChild(L"btn_Preferences", &h);
        SetPos(h, g_227_5, g_320);
        Visual(h, L"SR_spinner_settings_btn");
    }
    Wrap_ObjResetStore2Invoke(helpText, 0);
    {
        int t;
        Xui_CreateObject(L"XuiText", &t);
        realHelp = t;
        Wrap_ObjResetStore2Invoke(t, 1);
    }
    SetPos(realHelp, g_287_5, g_425);
    Xui_SetBounds(realHelp, g_600, g_115);
    int id = 0;
    Value var;
    Xui_GetPropertyId(helpText, L"TextColor", &id);
    Xui_GetProperty(helpText, id, 0, &var);
    Xui_GetPropertyId(realHelp, L"TextColor", &id);
    Xui_SetProperty(realHelp, id, 0, &var);
    Size(realHelp, g_15);
    Xui_GetPropertyId(realHelp, L"TextStyle", &id);
    Variant_SetBool(&var, 0);
    Xui_SetProperty(realHelp, id, 0, &var);
    Xui_GetPropertyId(realHelp, L"Id", &id);
    Variant_SetTypeStringCopy(&var, L"RealHelpText");
    Xui_SetProperty(realHelp, id, 0, &var);
    Xui_AddChild(xuiScene, realHelp);
    ApplyTextColors();
    InitSpinnersAndButtons();
}
