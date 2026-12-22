// STATUS: MATCH
// DOES: [HUD] Updates the HUD icons of the current game mode: slot colours for own team, enemy and neutral, flashing, and the carrier's name.
struct WString {
    wchar_t* p;
    WString() : p(0) {}
    WString(const wchar_t*);
    ~WString() throw();
};

struct Color {
    float x, y, z, w;
    Color() : x(0), y(0), z(0), w(0) {}
    Color(const Color& c) : x(c.x), y(c.y), z(c.z), w(c.w) {}
};
const Color& White();

struct TextRenderer {
    void Format(const WString&, WString&, void*, int, int, int, int, int, int, int, const WString&);
};
TextRenderer* GetRenderer();
struct EncodedName { const wchar_t* Decode(); };
struct Level {
    int value;
    Level(int);
    int Get() const { return value; }
    bool operator==(const Level& o) const { return value == o.value; }
    bool operator!=(const Level& o) const { return value != o.value; }
    bool Check(const Level&);
    bool IsTypeTwo(const Level&);
};
struct Entry { char pad[0x40]; Color color; };
struct Tree { bool IsAncestorOf(Tree*); };
extern Tree *g_rootA, *g_rootB, *g_rootC;
struct Clock { char pad[0x30]; double time; double Now() const { return time; } };
extern Clock* g_clock;

struct NameHandle { void* Resolve(); };
struct Character { char pad[0xf90]; NameHandle name; };
struct CharacterHandle { Character* Resolve(); };
struct Player {
    char pad[0x44c];
    CharacterHandle character;
    bool HasCharacter();
};
struct PlayerHandle { Player* Lookup(); };
struct DisplayItem {
    int id;
    char pad04[0x4c];
    Color value;
    char pad60[0x18];
    double duration, blend, time;
};
struct Display {
    char pad[0xb4];
    DisplayItem **first, **last;
    bool Active(int);
    void Update(int id, double duration, double blend, const Color& value) {
        DisplayItem* item = Find(id);
        item->time = g_clock->time;
        item->duration = duration;
        item->blend = blend;
        item->value.x = value.x;
        item->value.y = value.y;
        item->value.z = value.z;
        item->value.w = value.w;
    }
    void SetColor(int, const Color&, const Color&, const Color&);
    void SetText(int, const WString&);
    void Show(int);
    DisplayItem* Find(int id) {
        for (DisplayItem** it = first; it != last; ++it) {
            if ((*it)->id == id) return *it;
        }
        return 0;
    }
    bool Enabled(int);
};
struct Entity {};
struct LocalHandle { Entity* Resolve(); };
struct Link { Entity* GetLinked(); };
struct LinkHandle { Link* Find(); };
struct Source {
    char pad0[0x10];
    int id;
    char pad14[0x11c - 0x14];
    LocalHandle local;
    char pad11d[0x128 - 0x11d];
    Level level;
    char pad12c[0x2e4 - 0x12c];
    LinkHandle linked;
    char pad2e5[0x564 - 0x2e5];
    int slots[20];
    Display* GetDisplay();
};
#pragma pack(push, 4)
struct Scene {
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
    virtual void vf104(); virtual void vf105(); virtual bool IsVisible(); virtual void vf107();
    virtual void vf108(); virtual void vf109(); virtual void vf110(); virtual void vf111();
    virtual void vf112(); virtual void vf113(); virtual void vf114(); virtual void vf115();
    virtual void vf116(); virtual void vf117(); virtual void vf118(); virtual void vf119();
    virtual void vf120(); virtual void vf121(); virtual void vf122(); virtual void vf123();
    virtual void vf124(); virtual void vf125(); virtual void vf126(); virtual void vf127();
    virtual void vf128(); virtual void vf129(); virtual void vf130(); virtual void vf131();
    virtual void vf132(); virtual void vf133(); virtual void vf134(); virtual void vf135();
    virtual void vf136(); virtual void vf137(); virtual void vf138(); virtual void vf139();
    virtual void vf140(); virtual void vf141(); virtual void vf142(); virtual void vf143();
    virtual void vf144(); virtual void vf145(); virtual void vf146(); virtual void vf147();
    virtual void vf148(); virtual void vf149(); virtual void vf150(); virtual PlayerHandle* GetPlayer(int);
    virtual bool IsActive(); virtual void vf153(); virtual void vf154(); virtual void vf155();
    virtual bool IsLocal(const int&); virtual bool IsDisabled(); virtual void vf158(); virtual void vf159();
    virtual void vf160(); virtual void vf161(); virtual int GetLevel();
    int pad4;
    Tree* tree;
    char padc[0x39c - 0xc];
    Level level;
    char pad3a0[0x30];
    float duration;
    char pad3d4[8];
    EncodedName nameA;
    char pad3dd[0x3f8 - 0x3dd];
    double untilA;
    bool flagA, flagB, flagC;
    char pad403[9];
    Level otherLevel;
    char pad410[0x10];
    double untilB;
    Level team;
    int pad42c;
    EncodedName nameB;
    Entry* Resolve(int);
    Entry* FindLevel(const Level&);
};
#pragma pack(pop)
extern Scene* g_scene;

namespace sr {
struct SourceHandle { Source* Get(); };
struct Owner {
    char pad[0x460];
    SourceHandle source;
    char pad461[3];
    bool useLink;
};
struct HUDElement {
    char pad[0xc];
    bool visible;
    char padd[0xb];
    Owner* owner;
    void vf0F();
};
struct HUDGameType : HUDElement {
    char pad1c[0x150 - 0x1c];
    Color color;
    bool UseLink() const { return owner->useLink; }
    void SpawnEffect(Source*, Scene*);
    void UpdateTransform(Source*, Scene*);
    void ResolveName(Source*, Entity*, Scene*);
    void SelectAction(Source*, Entity*, Scene*);
    void ProcessMessage(Source*, Scene*);
    void vf0F();
};

// FUNCTION: 00905630
void HUDGameType::vf0F()
{
    HUDElement::vf0F();
    if (!visible) return;
    Source* source = owner->source.Get();
    if (!source) return;
    Entity* entity = source->local.Resolve();
    Scene* scene = g_scene;
    SpawnEffect(source, scene);
    UpdateTransform(source, scene);
    if (UseLink()) {
        Link* link = source->linked.Find();
        entity = link->GetLinked();
        if (entity) {
            ResolveName(source, entity, scene);
            SelectAction(source, entity, scene);
        }
    } else if (entity) {
        ResolveName(source, entity, scene);
        SelectAction(source, entity, scene);
    }
    ProcessMessage(source, scene);
    if (!entity) return;

    __declspec(align(16)) Color one(scene->Resolve(1)->color);
    Entry* base = scene->Resolve(0);
    __declspec(align(16)) Color zero(base->color);
    if (scene->tree->IsAncestorOf(g_rootA)) {
        Scene* a = g_scene;
        if (!a->IsVisible()) return;
        bool fa = a->flagA, fb = a->flagB, fc = a->flagC;
        __declspec(align(16)) Color clear;
        Display* display = source->GetDisplay();
        int first = source->slots[0], second = source->slots[1], third = source->slots[2];
        if (fa || fb || fc) {
            if (display->Active(first)) display->Update(first, a->duration, 0.25, clear);
            if (display->Active(third)) display->Update(third, a->duration, 0.25, clear);
        }
        if (display->Active(first) && !a->IsLocal(source->id)) {
            if (a->IsDisabled()) {
                display->SetColor(first, color, color, color);
                display->Show(first);
            } else if (source->level.IsTypeTwo(a->level)) {
                if (!a->IsActive()) {
                    a->FindLevel(a->level);
                    display->SetColor(first, zero, zero, zero);
                    display->Show(first);
                }
            } else if (a->IsActive() && source->level.Check(a->level) && a->untilA > g_clock->Now()) {
                display->SetColor(first, one, one, one);
                display->Show(first);
            }
        }
        if (display->Active(third) && a->IsActive() && !a->IsDisabled() &&
            !a->IsLocal(source->id) && source->level.IsTypeTwo(a->level)) {
            a->FindLevel(a->level);
            display->SetColor(third, zero, zero, zero);
            Player* player = a->GetPlayer(0)->Lookup();
            Character* character = player->character.Resolve();
            void* name = character->name.Resolve();
            if (name) {
                WString out;
                WString format(a->nameA.Decode());
                GetRenderer()->Format(format, out, name, 0, 0, 0, 0, 0, 0, 0, L"");
                display->SetText(third, out);
            } else {
                display->SetText(third, L"");
            }
            display->Show(third);
        }
        if (display->Active(second)) {
            if (source->level.Check(a->level) && !a->IsDisabled()) {
                display->SetColor(second, one, one, one);
                display->Show(second);
            } else if (source->level.IsTypeTwo(a->level) && a->IsLocal(source->id)) {
                a->FindLevel(a->level);
                display->SetColor(second, zero, zero, zero);
                display->Show(second);
            }
        }
    } else if (scene->tree->IsAncestorOf(g_rootB)) {
        Scene* b = g_scene;
        Display* display = source->GetDisplay();
        int first = source->slots[0], fourth = source->slots[3];
        int second = source->slots[1], third = source->slots[2];
        if (display->Active(first)) {
            if (!b->IsActive()) {
                if (b->team.Get() != 0xff && b->team.Get() == source->level.value) {
                    b->Resolve(b->team.Get());
                    display->SetColor(first, color, color, color);
                    display->Show(first);
                } else if (b->untilB > g_clock->Now()) {
                    display->SetColor(first, color, color, color);
                    display->Show(first);
                }
            } else if (b->team.value != source->level.Get() && b->untilB > g_clock->Now()) {
                display->SetColor(first, one, one, one);
                display->Show(first);
            }
        }
        if (display->Active(fourth) && b->IsActive() && !b->IsLocal(source->id) &&
            b->team.value == source->level.Get()) {
            b->Resolve(b->team.Get());
            display->SetColor(fourth, zero, zero, zero);
            Player* player = b->GetPlayer(0)->Lookup();
            if (player && player->HasCharacter()) {
                Character* character = player->character.Resolve();
                void* name = character->name.Resolve();
                if (name) {
                    WString out;
                    WString format(b->nameB.Decode());
                    GetRenderer()->Format(format, out, name, 0, 0, 0, 0, 0, 0, 0, L"");
                    display->SetText(fourth, out);
                }
            }
            display->Show(fourth);
        }
        if (display->Active(second) && b->IsLocal(source->id)) {
            b->FindLevel(source->level);
            display->SetColor(second, zero, zero, zero);
            display->Show(second);
        }
        if (display->Active(third) && b->GetLevel() != 0xff) {
            Level level(b->GetLevel());
            if (source->level.Check(level)) {
                b->Resolve(b->GetLevel());
                display->SetColor(third, one, one, one);
                display->Show(third);
            }
        }
    } else if (scene->tree->IsAncestorOf(g_rootC)) {
        Scene* c = g_scene;
        Display* display = source->GetDisplay();
        int first = source->slots[0];
        if (!c->IsLocal(source->id)) {
            if (display->Active(first)) {
                if (c->FindLevel(c->otherLevel)) {
                    display->SetColor(first, color, color, color);
                } else {
                    const Color& white = White();
                    display->SetColor(first, white, white, white);
                }
                display->Show(first);
            }
        } else {
            for (int i = 1; i < 20; ++i) {
                int slot = source->slots[i];
                if (display->Find(slot) && !display->Enabled(slot)) display->Show(slot);
            }
        }
    }
}
}
