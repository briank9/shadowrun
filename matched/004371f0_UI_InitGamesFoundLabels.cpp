// STATUS: MATCH
// DOES: [Menus] Creates the texts that count the matches found, contacted and rejected during the search.
// NAME: CPublicMatch_Connecting::CreateSearchTexts
typedef void* HXUIOBJ;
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
int __stdcall Send(HXUIOBJ h, TaggedRec* m);
static __declspec(noinline) int SetTextEnabled(HXUIOBJ h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct Vector3 { float x, y, z; };
struct Property { int type; int data[4]; };
int __stdcall XuiCreate(const wchar_t* type, HXUIOBJ* out);
int __stdcall XuiSetPosition(HXUIOBJ handle, const Vector3* pos);
int __stdcall XuiSetBounds(HXUIOBJ handle, float width, float height);
int __stdcall XuiSetText(HXUIOBJ handle, const wchar_t* text);
void __stdcall PropertyInit(Property* p);
void __stdcall PropertyClear(Property* p);
void __stdcall PropertySetInt(Property* p, int value);
void __stdcall PropertySetColor(Property* p, int r, int g, int b, int a);
void __stdcall PropertySetFloat(Property* p, float value);
void __stdcall PropertySetString(Property* p, const wchar_t* value);
int __stdcall XuiGetPropertyId(HXUIOBJ handle, const wchar_t* name, int* id);
int __stdcall XuiSetProperty(HXUIOBJ handle, int id, int index, Property* p);
int __stdcall XuiAddChild(HXUIOBJ parent, HXUIOBJ child);

extern unsigned char g_language;
extern const wchar_t helpEnglish[], helpSpanish[], helpFrench[], helpGerman[], helpItalian[];
extern const wchar_t helpJapanese[], helpKorean[], helpTraditionalChinese[], helpSimplifiedChinese[];

struct LabelText { const wchar_t* captions[3]; };
extern LabelText g_labelsByLanguage[];   // 0x10efb40
extern LabelText* g_currentLabels;       // 0x11e4618

struct XuiScene {
    int field0;
    HXUIOBJ root;
    char pad8[0x35134 - 8];
    struct Row { HXUIOBJ label, data; } rows[3];
    HXUIOBJ help;
    void Release_XuiHandles();           // 0x437060
    void UI_InitGamesFoundLabels();
    __forceinline void InitHelp() {
        HXUIOBJ created;
        XuiCreate(L"XuiText", &created);
        HXUIOBJ handle = created;
        help = handle;
        Vector3 pos = { 223.0f, 480.0f, 0.0f };
        SetTextEnabled(handle, 1);
        XuiSetPosition(handle, &pos);
        XuiSetBounds(handle, 729.0f, 57.0f);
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
        PropertySetFloat(&value, 16.0f);
        XuiSetProperty(handle, id, 0, &value);
        XuiGetPropertyId(handle, L"Id", &id);
        PropertySetString(&value, L"SearchTimeHelpText");
        XuiSetProperty(handle, id, 0, &value);
        XuiAddChild(root, handle);
        PropertyClear(&value);
    }
};

// FUNCTION: 004371f0
void XuiScene::UI_InitGamesFoundLabels() {
    if (!g_currentLabels)
        g_currentLabels = &g_labelsByLanguage[g_language];
    Release_XuiHandles();
    HXUIOBJ handles[6];
    {
        const wchar_t* names[] = {
            L"GamesFoundLabel", L"GamesContactedLabel", L"GamesRejectedLabel",
            L"GamesFoundData", L"GamesContactedData", L"GamesRejectedData"
        };
        for (unsigned i = 0; i < 6; i++) {
            XuiCreate(L"XuiText", &handles[i]);
            HXUIOBJ handle = handles[i];
            Vector3 pos = { (float)(i < 3 ? 711.0 : 915.0), (float)(101.0 + (float)(i % 3) * 30.0), 0.0f };
            SetTextEnabled(handle, 0);
            XuiSetPosition(handle, &pos);
            XuiSetBounds(handle, i < 3 ? 200.0f : 37.0f, 30.0f);
            XuiSetText(handle, i < 3 ? g_currentLabels->captions[i] : L"");

            int id = 0;
            Property value;
            PropertyInit(&value);
            if (i < 3) {
                XuiGetPropertyId(handle, L"TextStyle", &id);
                PropertySetInt(&value, 0x200);
                XuiSetProperty(handle, id, 0, &value);
            }
            XuiGetPropertyId(handle, L"TextColor", &id);
            PropertySetColor(&value, 0xff, 0x9e, 0xca, 0xee);
            XuiSetProperty(handle, id, 0, &value);
            XuiGetPropertyId(handle, L"PointSize", &id);
            PropertySetFloat(&value, 16.0f);
            XuiSetProperty(handle, id, 0, &value);
            XuiGetPropertyId(handle, L"Id", &id);
            PropertySetString(&value, names[i]);
            XuiSetProperty(handle, id, 0, &value);
            XuiAddChild(root, handle);
            PropertyClear(&value);
        }
        for (int i = 0; i < 3; ++i) rows[i].label = handles[i];
        for (int i = 0; i < 2; ++i) rows[i].data = handles[i + 3];
        rows[2].data = handles[5];
    }
    InitHelp();
}
