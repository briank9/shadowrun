// STATUS: MATCH
// DOES: [Network] Creates the message that a player joins the match.
// NAME: sr::PlayerAddedChange::PlayerAddedChange_ForPlayer
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma function(memset)
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t*, unsigned, const wchar_t*, unsigned);

struct Key {
    unsigned lo, hi;
    Key() : lo(0), hi(0x80000000) {}
};
struct Moniker {
    virtual void Format();
    char name[0x44];
    Moniker() { name[0] = 0; }
};
template<int Kind> struct Identifier : Key, Moniker {
    virtual void Format();
    Identifier& operator=(const Identifier& rhs) {
        Key::operator=(rhs);
        name[0] = 0;
        return *this;
    }
};
typedef Identifier<0> PlayerIdentifier;
typedef Identifier<1> UserIdentifier;
typedef Identifier<2> ConnectionIdentifier;

struct GamerTag {
    struct Letter { wchar_t ch; } text[32];
    GamerTag() { memset(text, 0, sizeof(text)); }
    void Set(const wchar_t* src) {
        wcsncpy_s(&text[0].ch, 32, src, 31);
        text[31].ch = 0;
    }
};
struct Account { unsigned lo, hi; Account() : lo(0), hi(0) {} };
struct ClassInfo { bool IsDerivedFrom(ClassInfo*); };
extern ClassInfo* g_specialClass;

namespace sr {
struct Player {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void vf0E() = 0;
    virtual void vf0F() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf1A() = 0;
    virtual void vf1B() = 0;
    virtual void vf1C() = 0;
    virtual void vf1D() = 0;
    virtual void vf1E() = 0;
    virtual void vf1F() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23() = 0;
    virtual void vf24() = 0;
    virtual void vf25() = 0;
    virtual void vf26() = 0;
    virtual void vf27() = 0;
    virtual void vf28() = 0;
    virtual void vf29() = 0;
    virtual void vf2A() = 0;
    virtual void vf2B() = 0;
    virtual void vf2C() = 0;
    virtual void vf2D() = 0;
    virtual void vf2E() = 0;
    virtual void vf2F() = 0;
    virtual const Account& GetAccount();
    int pad4;
    ClassInfo* type;
    int padC;
    PlayerIdentifier player;
    UserIdentifier user;
    ConnectionIdentifier connection;
    int team;
    char pad104[0x128 - 0x104];
    int value;
    char pad12c[0x21a - 0x12c];
    bool flag;
    char pad21b[0x224 - 0x21b];
    const wchar_t* name;
    char pad228[0x548 - 0x228];
    Account alternate;
    bool GetOption(int);
    bool GetFlag(int);
};
struct StateOfTheWorldChange {
    StateOfTheWorldChange();
    virtual ~StateOfTheWorldChange();
    char pad[0xc];
};
struct PlayerAddedChange : StateOfTheWorldChange {
    PlayerIdentifier player;
    UserIdentifier user;
    ConnectionIdentifier connection;
    int team, value;
    bool special, flag, flags[9], options[10];
    GamerTag tag;
    Account account;
    PlayerAddedChange(Player* p);
    virtual ~PlayerAddedChange();
};

// FUNCTION: 00948b90
PlayerAddedChange::PlayerAddedChange(Player* p) : team(4) {
    player = p->player;
    user = p->user;
    GamerTag temp;
    temp.Set(p->name);
    tag = temp;
    account = p->GetAccount();
    connection = p->connection;
    team = p->team;
    value = p->value;
    special = false;
    flag = p->flag;
    for (int i = 0; i < 10; ++i)
        options[i] = p->GetOption(i + 10);
    for (int i = 0; i < 9; ++i)
        flags[i] = p->GetFlag(i);
    if (p->type->IsDerivedFrom(g_specialClass)) {
        account = p->alternate;
        special = true;
    }
}
}
