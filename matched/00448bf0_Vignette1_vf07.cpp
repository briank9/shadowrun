// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Starts a picture story when its first three pictures are ready and plays the sound of each page.
// NAME: BaseVignette::OnRender
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>
void __stdcall Xui_PropagateToChildrenChecked(void* obj, int a, int b, int c, int d, int e);
void __stdcall Xui_QueryStringPropertyChecked(void* obj, void* out);
void Wrap_ErrCode3();

struct AudioEvt { int pad_0; int id; };
struct Audio {
    AudioEvt* Audio_PostPlayEventName(int name, void* obj);   // 0x4e1d30
};
extern Audio* g_audio;

struct Entry { char pad_0[0x14]; bool on; char pad_15[3]; };
struct NameEntry { int name; int pad[3]; };
struct ItemObj { char pad_0[0x24]; NameEntry* names; char pad_28[0x40 - 0x28]; int index; };
struct IsOn { bool operator()(const Entry& e) const { return e.on; } };

struct CSRMainMenu {
    void* vptr;
    void* xuiScene;
    int vf07(int a, int b);
};

struct Vignette1 : CSRMainMenu {
    char pad_8[0x54 - 8];
    int startValue;
    int f_58;
    int f_5c;
    bool f_60;
    char pad_61[0x84 - 0x61];
    int pad_84; Entry* first; Entry* last; int pad_90;
    char pad_94[0xb4 - 0x94];
    int f_b4;
    void Update();
    int Update2(int a, int b);
    int vf07(int a, int b);
};

__forceinline int Vignette1::Update2(int a, int b)
{
    if (f_60) {
        int v = startValue;
        Xui_PropagateToChildrenChecked(xuiScene, v, v, f_58, 0, 1);
        f_60 = false;
        return CSRMainMenu::vf07(a, b);
    }
    ItemObj* obj;
    Xui_QueryStringPropertyChecked(xuiScene, &obj);
    int idx;
    if (obj == 0 || (idx = obj->index) == -1) {
        Wrap_ErrCode3();
    } else if (idx != f_5c) {
        f_5c = idx;
        if (g_audio) {
            NameEntry*& n = obj->names;
            AudioEvt* r = g_audio->Audio_PostPlayEventName(n[idx - 1].name, 0);
            if (r)
                f_b4 = r->id;
            else
                f_b4 = 0;
        }
    }
    return CSRMainMenu::vf07(a, b);
}

// FUNCTION: 00448bf0 ?vf07@Vignette1@@QAEHHH@Z
int Vignette1::vf07(int a, int b)
{
    if ((unsigned)std::count_if(first, last, IsOn()) < 3u)
        return CSRMainMenu::vf07(a, b);
    return Update2(a, b);
}
