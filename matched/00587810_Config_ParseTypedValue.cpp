// STATUS: MATCH
// DOES: [Data] Works out what the text of a script value stands for and keeps the result.
// NAME: gaia::ScriptValue::Resolve
extern "C" __declspec(dllimport) double __cdecl _wtof(const wchar_t* s);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String {
    wchar_t* p;
    String() : p(0) {}
    ~String() {
        if (p && InterlockedDecrement((long*)p - 1) == 0)
            Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
    }
    String& operator=(const wchar_t* s);
};

struct Entry { int f0; int f4; };
struct Table { const wchar_t* LookupWideString(String* s); };
struct Game { char pad[0x138]; Table* f138; };
extern Game* g_game;    // 0x0127905c
int __cdecl Cmd_ParseTargetCount(String* a, int n, String* b);

struct Obj {
    String name;        // +0x00
    int f4;             // +0x04
    int f8;             // +0x08
    int fc;             // +0x0c
    int type;           // +0x10
    int f14;            // +0x14
    float f18;          // +0x18
    int f1c;            // +0x1c
    String s20;         // +0x20
    int f24;            // +0x24
    int f28;            // +0x28
    void Parse(int arg);
    void TrimNumericSuffix(String* a, String* b);
    Entry* ParseKeywordValue(String* a, int* type, int arg);
    int DispatchByKind(Entry* e, int type, String* b, int* out);
    int ParseStatMode(String* a);
    int ClassifyCmdPrefix(String* b);
};

// FUNCTION: 00587810
void Obj::Parse(int arg)
{
    String a;
    String b;
    TrimNumericSuffix(&a, &b);
    Entry* e = ParseKeywordValue(&a, &type, arg);
    if (e)
        f4 = e->f4;
    else
        f4 = 0;
    fc = DispatchByKind(e, type, &b, &f8);
    int t = type;
    if (t == 0x10) {
        Table* tb;
        s20 = (g_game && (tb = g_game->f138) != 0) ? tb->LookupWideString(&b) : 0;
    } else if (t == 3 || t == 0x12 || t == 4) {
        f14 = ParseStatMode(&a);
    } else if (t == 0xc) {
        f1c = ClassifyCmdPrefix(&b);
    } else if (t == 0xf) {
        f28 = Cmd_ParseTargetCount(&a, f24, &b);
    }
    if (type == 8)
        f18 = (float)_wtof(a.p);
}
