// STATUS: MATCH
// DOES: [HUD] Draws the line with the counter of the game mode that belongs to one team, in the colour of that team, with separate texts for own or enemy team and for one or several.
// NAME: sr::HUDGameType::DrawTeamCounter
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* DAT_011e86d8;

struct WString {
    wchar_t* p;
    WString() : p(0) {}
    WString& operator=(const wchar_t*);
    WString& operator=(const WString&) throw();
    ~WString() {
        if (p && !InterlockedDecrement((long*)p - 1))
            Mem_FreeOrRelease((long*)p - 1, DAT_011e86d8);
    }
};

struct TextArg {
    int data[11];
    TextArg();
    ~TextArg();
    void SetValue(float);
};
struct TextArgs {
    int alloc;
    TextArg *first, *last, *end;
    TextArgs() : first(0), last(0), end(0) {}
    ~TextArgs();
    void push_back(const TextArg&);
};
WString Text_ExpandTimeTokens(const WString&, const TextArgs&, int);

struct Color {
    float r, g, b, a;
    Color(const Color& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
};
struct Point { float x, y; };
struct Level {
    char pad_0[0x2c];
    int type;
    char pad_30[0x10];
    Color color;
};
struct Cache { bool IsEntryTypeTwo(const int&); };
struct Context { char pad_0[0x128]; Cache cache; };

struct Tree { bool IsAncestorOf(Tree*); };
extern Tree* g_root;
struct Source {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67();
    virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72(); virtual void vf73(); virtual void vf74(); virtual void vf75();
    virtual void vf76(); virtual void vf77(); virtual void vf78(); virtual void vf79();
    virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83();
    virtual void vf84(); virtual void vf85(); virtual void vf86(); virtual void vf87();
    virtual void vf88(); virtual void vf89(); virtual void vf90(); virtual void vf91();
    virtual void vf92(); virtual void vf93(); virtual void vf94(); virtual void vf95();
    virtual void vf96(); virtual void vf97(); virtual void vf98(); virtual void vf99();
    virtual void vf100(); virtual void vf101(); virtual void vf102(); virtual void vf103();
    virtual void vf104(); virtual void vf105(); virtual bool IsVisible();
    int field_4;
    Tree* tree;
    char pad_c[0x2c0 - 0xc];
    int count;
    int level;
    Level* FindLevelEntry(const int&);
    const wchar_t* LookupWideString(const int&);
};

struct Renderer {
    void GetPoint(const Point&, int, int, Point&);
    void DrawText(int, const Point&, const WString&, const Color&, int, float);
};
struct HUD {
    char pad_0[0x18];
    Renderer* renderer;
    char pad_1c[0x1fc - 0x1c];
    int style;
    Point offset;
    int anchorX;
    int anchorY;
    int font;
    int labels[4];
    char pad_224[0x2d8 - 0x224];
    int cachedCount;
    WString cachedText;
    void Render_UpdateTransformCache(Context*, Source*);
};

// FUNCTION: 009053b0
void HUD::Render_UpdateTransformCache(Context* context, Source* obj)
{
    if (obj->tree->IsAncestorOf(g_root) || !obj->IsVisible())
        return;

    WString text;
    WString format;
    int count = obj->count;
    if (!count)
        return;

    int id = obj->level;
    Level* entry = obj->FindLevelEntry(id);
    if (entry) {
        __declspec(align(16)) Color color(entry->color);
        if (cachedCount != count) {
            cachedCount = count;
            int index = context->cache.IsEntryTypeTwo(entry->type) ? 0 : 1;
            if (count > 1)
                index += 2;
            format = obj->LookupWideString(labels[index]);

            TextArgs args;
            args.push_back(TextArg());
            args.first->SetValue((float)count);
            cachedText = Text_ExpandTimeTokens(format, args, 0);
        }
        text = cachedText;
        Point pos;
        renderer->GetPoint(offset, anchorX, anchorY, pos);
        renderer->DrawText(font, pos, text, color, style, 1.0f);
    }
}
