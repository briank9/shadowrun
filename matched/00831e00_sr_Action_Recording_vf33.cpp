// STATUS: MATCH
// DOES: [Animation] Mission script action that plays a recorded movement on the chosen character.
// NAME: sr::Action_Recording::Execute
struct WStr {
    const wchar_t* p;
    bool IsBlank() const;   // 0x466dc0
};

struct Tree {
    bool IsAncestorOf(void* other);   // 0x488ca0
};
extern void* DAT_019579e8;

struct Target {
    char pad_0[0x8];
    Tree* tree;
};

struct Handle {
    Target* Resolve();   // 0x4dbf00
};

struct Owner2 {
    char pad_0[0x10];
    Handle h;
    Handle* GetH() { return &h; }
};

struct Owner {
    char pad_0[0x1d8];
    Owner2* field_1d8;
};

struct Pair {
    int a, b;
    Pair(const Pair& o) : a(o.a), b(o.b) {}
};

namespace Adept {
struct AIInterface {
    virtual void vf00();
    void vf33();             // 0x50afe0
    int GetMode();           // 0x5b2470
    Target* GetTarget();     // 0x5b24d0
};
}

namespace sr {
struct Action_Recording : Adept::AIInterface {
    char pad_4[0x18];
    WStr field_1c;
    char pad_20[0x30];
    bool field_50;
    char pad_51[7];
    Pair field_58;
    void vf33();
    void Record(Target* t, Pair p);   // 0x831d10
};

// FUNCTION: 00831e00
void Action_Recording::vf33()
{
    Adept::AIInterface::vf33();
    if (field_50)
        return;
    if (field_1c.IsBlank())
        return;
    Target* t;
    if (GetMode() == 1) {
        t = GetTarget();
    } else if (GetMode() == 2) {
        t = ((Owner*)GetTarget())->field_1d8->GetH()->Resolve();
    } else {
        field_50 = true;
        return;
    }
    if (t && t->tree->IsAncestorOf(DAT_019579e8))
        Record(t, field_58);
    field_50 = true;
}
}
