// STATUS: MATCH
// DOES: [HUD] Draws the small hint panel of the selection wheel for the chosen entry: its pictures and one of three texts, depending on the state of the entry.
// NAME: sr::HUDBinding::DrawEntryHint
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct WString {
    wchar_t* s;
    WString(const wchar_t*);
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WString() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
};
struct StringId {
    unsigned value;
    const wchar_t* Decode();
};

struct Entry { int State(); };
struct Obj {
    char pad[0x11c];
    unsigned handle;
    Entry* Get(int);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    Vec2 operator*(const Vec2& v) const { return Vec2(x * v.x, y * v.y); }
};
struct Screen {
    char pad[0x24];
    bool scaled;
    bool IsScaled() const { return scaled; }
};
extern Screen* g_screen;
struct Owner {
    char pad[0xac];
    StringId available, disabled, unavailable;
    char padb8[0x460 - 0xb8];
    unsigned handle;
    void Layout(Vec2*, int, int, Vec2*);
    void* Style(unsigned index);
    void DrawText(unsigned, Vec2*, WString*, void*, int, float);
};
struct Sprite {
    void Draw(Vec2*, Vec2*, Owner*, int, int, float);
};
struct Item { char pad[0x24]; int id; int rest[2]; };
struct Group { Item* items; char pad[0x2c]; };
extern Group g_groups[];

struct HUDElement {
    char pad[0x10];
    Vec2 scale;
    Owner* owner;
    char pad1c[0xb0 - 0x1c];
    int group, index;
    char padb8[9];
    bool disabled;
    char padc2[0x248 - 0xc2];
    Vec2 offset;
    int allocator;
    Sprite** first;
    Sprite** last;
    Sprite** limit;
    Vec2 textOffset;
    unsigned font, style;
    void LayoutAndDraw();
};

// FUNCTION: 00910c50
void HUDElement::LayoutAndDraw() {
    Vec2 size = scale;
    Vec2 pos;
    if (!g_screen->IsScaled()) {
        float x = offset.x, y = offset.y;
        pos.x = x + 640.0;
        pos.y = y + 360.0;
    } else {
        owner->Layout(&offset, 1, 1, &pos);
    }
    Sprite** end = last;
    for (Sprite** it = first; it != end; ++it) {
        (*it)->Draw(&pos, &size, owner, 0, 0, -1.0f);
    }
    Vec2 delta = size * textOffset;
    Vec2 label;
    label.x = delta.x + pos.x;
    label.y = delta.y + pos.y;
    if (disabled) {
        WString text(owner->disabled.Decode());
        void* color = owner->Style(style);
        owner->DrawText(font, &label, &text, color, 2, 1.0f);
    } else {
        int id = g_groups[group].items[index].id;
        unsigned* h = &owner->handle;
        Obj* user = Resolve(&g_HandleTable[*h & 0xffff], *h);
        Obj* list = Resolve(&g_HandleTable[user->handle & 0xffff], user->handle);
        Entry* entry = list->Get(id);
        if (entry && !entry->State()) {
            WString text(owner->available.Decode());
            void* color = owner->Style(style);
            owner->DrawText(font, &label, &text, color, 2, 1.0f);
        } else {
            WString text(owner->unavailable.Decode());
            void* color = owner->Style(style);
            owner->DrawText(font, &label, &text, color, 2, 1.0f);
        }
    }
}
