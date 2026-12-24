// STATUS: MATCH
// DOES: [Menus] Draws the menus over the finished picture.
// NAME: CXUISceneManager::Render
#include <string.h>
#pragma intrinsic(memset)
union _LARGE_INTEGER;
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(_LARGE_INTEGER* p);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER* p);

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
struct Data { int f0; int f4; int f8; int fc; };
static __declspec(noinline) void Msg_Init(TaggedRec* self, Data* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x0);
    SetPtr(self, p, 0x10);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = 0;
}

struct Mat {
    float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44;
};
__forceinline Mat* MatIdentity(Mat* m) {
    m->_12 = m->_13 = m->_14 = m->_21 = m->_23 = m->_24 =
    m->_31 = m->_32 = m->_34 = m->_41 = m->_42 = m->_43 = 0.0f;
    m->_11 = m->_22 = m->_33 = m->_44 = 1.0f;
    return m;
}

void __cdecl Xui_TimersPoll();                          // 0xb855a7
void __stdcall Xui_Tick(float dt);                      // 0xb7f130
void __stdcall XuiRenderBegin(int dc, unsigned color);  // 0xba67a3
void __stdcall XuiRenderGetViewTransform(int dc, Mat* m);   // 0xba4851
void __stdcall XuiRenderSetViewTransform(int dc, Mat* m);   // 0xba5efb
void __stdcall XuiRenderEnd(int dc);                    // 0xba4720
void __stdcall XuiRenderPresent(int dc, int a, int b, int c); // 0xba477a
int __stdcall XuiSendMessage(int h, TaggedRec* msg);    // 0xb7adf4

struct Settings {
    char pad_0[0x40];
    float f40, f44, f48, f4c;
    char pad_50[0x58 - 0x50];
    int mode;
};
extern Settings* g_settings;
extern int g_width;
extern int g_height;
extern float g_sx0, g_sy0, g_sx1, g_sy1;

struct Timer {
    _LARGE_INTEGER* Freq() { return (_LARGE_INTEGER*)this; }
    char freq[8];
    char last[8];
    float GetDelta();                                   // 0x408f40
};
struct View { int f0; int h; };

struct Renderer {
    char pad_0[0xc];
    int dc;             // +0xc
    char pad_10[0x20 - 0x10];
    Timer timer;        // +0x20
    char pad_30[0x64 - 0x30];
    View* v64;
    View* v68;
    View* v6c;
    char pad_70[0xb5 - 0x70];
    bool dirty;         // +0xb5
    void ReleaseLinkedNodes();   // 0x422890
    void ClearEntryList();       // 0x422980
    void UpdateViewTransform();
};

// FUNCTION: 00423340
void Renderer::UpdateViewTransform()
{
    if (dirty) {
        ReleaseLinkedNodes();
        ClearEntryList();
        dirty = false;
    }
    if (v68 == 0) return;
    Xui_TimersPoll();
    Timer* t = &timer;
    float dt = t->GetDelta();
    if (dt < 0.0f || dt > 1000.0) {
        QueryPerformanceFrequency((_LARGE_INTEGER*)t->freq);
        QueryPerformanceCounter((_LARGE_INTEGER*)t->last);
        dt = t->GetDelta();
    }
    if (dt < 0.0f) dt = 0.0f;
    else if (dt > 250.0) dt = 250.0f;
    Xui_Tick(dt);
    XuiRenderBegin(dc, 0xff000000);
    Mat saved;
    XuiRenderGetViewTransform(dc, &saved);
    Mat m;
    MatIdentity(&m);
    Settings* s = g_settings;
    if (s->f40 > (float)g_width) {
        m._11 = s->f48 / s->f40;
        m._22 = s->f4c / s->f44;
    } else {
        if (s->mode == 1) {
            float sy = s->f4c / 720.0;
            m._11 = (float)(s->f48 / 1280.0) * g_sx1;
            m._22 = g_sy1 * sy;
        } else if (s->mode == 0) {
            float sy = s->f4c / 480.0;
            m._11 = (float)(s->f48 / 640.0) * g_sx0;
            m._22 = g_sy0 * sy;
        }
        m._41 = (s->f48 - (float)g_width * m._11) * 0.5;
        m._42 = (s->f4c - (float)g_height * m._22) * 0.5;
    }
    XuiRenderSetViewTransform(dc, &m);
    TaggedRec msg;
    Data d;
    Msg_Init(&msg, &d, dc, -1, 1);
    XuiSendMessage(v68->h, &msg);
    if (v64) XuiSendMessage(v64->h, &msg);
    if (v6c) XuiSendMessage(v6c->h, &msg);
    XuiRenderSetViewTransform(dc, &saved);
    XuiRenderEnd(dc);
    XuiRenderPresent(dc, 0, 0, 0);
}
