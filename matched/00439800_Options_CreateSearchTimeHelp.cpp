// STATUS: MATCH
// DOES: [Menus] Creates the text that says that more options make it faster to get into a match.
// NAME: CPublicMatch_Preferences::CreateSearchTimeHelp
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

struct Data {
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int SetTextEnabled(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct Vector3 { float x, y, z; };
struct Property { int type; int data[4]; };
int __stdcall XuiIsValid(int handle);
void __stdcall XuiUnlink(int handle);
int __stdcall XuiDestroy(int handle);
int __stdcall XuiCreate(const wchar_t* type, int* out);
int __stdcall XuiSetPosition(int handle, const Vector3* pos);
int __stdcall XuiSetBounds(int handle, float width, float height);
int __stdcall XuiSetText(int handle, const wchar_t* text);
void __stdcall PropertyInit(Property* p);
void __stdcall PropertyClear(Property* p);
void __stdcall PropertySetInt(Property* p, int value);
void __stdcall PropertySetColor(Property* p, int r, int g, int b, int a);
void __stdcall PropertySetFloat(Property* p, float value);
void __stdcall PropertySetString(Property* p, const wchar_t* value);
int __stdcall XuiGetPropertyId(int handle, const wchar_t* name, int* id);
int __stdcall XuiSetProperty(int handle, int id, int index, Property* p);
int __stdcall XuiAddChild(int parent, int child);

extern unsigned char g_language;
extern const wchar_t helpEnglish[], helpSpanish[], helpFrench[], helpGerman[], helpItalian[];
extern const wchar_t helpJapanese[], helpKorean[], helpTraditionalChinese[], helpSimplifiedChinese[];

struct Options {
    int field0;
    int root;
    char pad8[0x290 - 8];
    int help;
    void CreateSearchTimeHelp();
};

// FUNCTION: 00439800
void Options::CreateSearchTimeHelp()
{
    if (!help || XuiIsValid(help)) {
        XuiUnlink(help);
        if (XuiDestroy(help) >= 0)
            help = 0;
    }
    int created;
    XuiCreate(L"XuiText", &created);
    int handle = created;
    help = handle;
    Vector3 pos = { 605.0f, 450.0f, 0.0f };
    SetTextEnabled(handle, 1);
    XuiSetPosition(handle, &pos);
    XuiSetBounds(handle, 348.0f, 75.0f);
    const wchar_t* text[] = {
        helpEnglish, helpSpanish, helpFrench, helpGerman, helpItalian, L"",
        helpJapanese, helpKorean, helpTraditionalChinese, helpSimplifiedChinese, helpSpanish
    };
    XuiSetText(handle, text[g_language]);

    int id = 0;
    Property value;
    PropertyInit(&value);
    XuiGetPropertyId(handle, L"TextStyle", &id);
    PropertySetInt(&value, 0x100);
    XuiSetProperty(handle, id, 0, &value);
    XuiGetPropertyId(handle, L"TextColor", &id);
    PropertySetColor(&value, 0x9e, 0xca, 0xeb, 0xff);
    XuiSetProperty(handle, id, 0, &value);
    XuiGetPropertyId(handle, L"PointSize", &id);
    PropertySetFloat(&value, 14.0f);
    XuiSetProperty(handle, id, 0, &value);
    XuiGetPropertyId(handle, L"Id", &id);
    PropertySetString(&value, L"SearchTimeHelpText");
    XuiSetProperty(handle, id, 0, &value);
    XuiAddChild(root, handle);
    PropertyClear(&value);
}
