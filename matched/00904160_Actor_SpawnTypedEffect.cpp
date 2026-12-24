// STATUS: MATCH
// DOES: [HUD] Draws the match clock: remaining time, overtime, or a text with a countdown in seconds, depending on the state of the match; not used in single player.
// NAME: sr::HUDGameType::DrawClock
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_stringHeap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct WString {
    wchar_t* p;
    WString() : p(0) {}
    long* Rc() { return (long*)p - 1; }
    ~WString() {
        if (p && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_stringHeap);
    }
    void Set(const wchar_t*);    // 0x467860
    void Append(const wchar_t*); // 0x4010fa
};
void IntToWString(WString*, int);
void FormatWideStringAlloc(WString*, const wchar_t*, ...);

struct ClassData { bool IsAncestorOf(ClassData*); };
extern ClassData* g_excluded;
struct Objective {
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
    virtual double Value();   // +0x130
    virtual void vf77(); virtual void vf78(); virtual void vf79(); virtual void vf80();
    virtual void vf81(); virtual void vf82(); virtual void vf83(); virtual void vf84();
    virtual void vf85(); virtual void vf86(); virtual void vf87(); virtual void vf88();
    virtual void vf89(); virtual void vf90(); virtual void vf91(); virtual void vf92();
    virtual void vf93(); virtual void vf94(); virtual void vf95(); virtual void vf96();
    virtual void vf97(); virtual void vf98(); virtual void vf99(); virtual void vf100();
    virtual void vf101(); virtual void vf102(); virtual void vf103(); virtual void vf104();
    virtual void vf105();
    virtual bool IsTimed();   // +0x1a8
    char pad4[4];
    ClassData* type;
    char padC[0xa8 - 0xc];
    int kind;
    char padAC[0xc4 - 0xac];
    bool overtime;
    char padC5[0x20a - 0xc5];
    bool active;
    double GetVirtualDelta();
};

struct Color {
    float r, g, b, a;
    void operator=(const Color& c) {
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
    }
};
struct Vec2 { float x, y; };
struct Label { unsigned id; const wchar_t* Text(); };
struct Owner {
    char pad[0x180];
    Label count, score, active, inactive, remaining, overtime;
    void Position(Vec2*, int, int, Vec2*);   // 0x78cdd0
    void Add(unsigned, Vec2*, WString*, Color*, int, float);  // 0x78d000
};

struct HUDGameType {
    char pad[0x18];
    Owner* owner;
    char pad1c[0x160-0x1c];
    Color normalColor, countColor, scoreColor, timerColor;
    int mode;
    Vec2 origin;
    int horizontal, vertical;
    unsigned index;
    void Actor_SpawnTypedEffect(int, Objective*);
};

// FUNCTION: 00904160
void HUDGameType::Actor_SpawnTypedEffect(int, Objective* obj)
{
    if (obj->type->IsAncestorOf(g_excluded)) return;
    WString text;
    __declspec(align(16)) Color color;
    Vec2 pos;
    if (obj->kind == 5) {
        double value = obj->Value();
        WString suffix;
        text.Set(owner->score.Text());
        IntToWString(&suffix, (int)value);
        text.Append(suffix.p);
        color = scoreColor;
        owner->Position(&origin, horizontal, vertical, &pos);
        owner->Add(index, &pos, &text, &color, mode, 1.0f);
    } else if (obj->kind == 2) {
        double value = obj->Value();
        WString suffix;
        text.Set(owner->count.Text());
        IntToWString(&suffix, (int)value);
        text.Append(suffix.p);
        color = countColor;
        owner->Position(&origin, horizontal, vertical, &pos);
        owner->Add(index, &pos, &text, &color, mode, 1.0f);
    } else if (obj->kind == 6) {
        obj->GetVirtualDelta();
        WString suffix;
        text.Set((obj->active ? owner->active : owner->inactive).Text());
        color = countColor;
        owner->Position(&origin, horizontal, vertical, &pos);
        owner->Add(index, &pos, &text, &color, mode, 1.0f);
    } else if (obj->kind == 1) {
        obj->GetVirtualDelta();
        WString suffix;
        text.Set((obj->active ? owner->active : owner->inactive).Text());
        color = countColor;
        owner->Position(&origin, horizontal, vertical, &pos);
        owner->Add(index, &pos, &text, &color, mode, 1.0f);
    } else if (obj->IsTimed()) {
        double time = obj->Value();
        int minutes = (int)(time / 60.0);
        int seconds = (int)time % 60;
        if (obj->kind == 4) {
            FormatWideStringAlloc(&text, L"%s %d:%02d", owner->remaining.Text(), minutes, seconds);
            color = timerColor;
        } else if (obj->overtime) {
            FormatWideStringAlloc(&text, L"%s %d:%02d", owner->overtime.Text(), minutes, seconds);
            color = timerColor;
        } else {
            FormatWideStringAlloc(&text, L"%d:%02d", minutes, seconds);
            color = normalColor;
        }
        owner->Position(&origin, horizontal, vertical, &pos);
        owner->Add(index, &pos, &text, &color, mode, 1.0f);
    }
}
