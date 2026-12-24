// STATUS: MATCH
// DOES: [Economy] Constructor of the buy screen data (goods, prices and texts): empty lists.
namespace sr {
struct Menu {
    Menu(void* owner);
    virtual ~Menu();
    char pad04[0x40 - 4];
};

struct Ref {
    void* ptr;
    int id;
    Ref() : ptr(0), id(0) {}
    ~Ref();
};

struct Encoded {
    int value;
    void Store(int);
    Encoded() { Store(0); }
    ~Encoded();
};

struct BuyMenu : Menu {
    BuyMenu(void* owner);
    virtual ~BuyMenu();
    Ref ref40, ref48, ref50;
    int delay;
    Ref ref5c;
    Encoded v64, v68, v6c, v70, v74, v78, v7c, v80, v84;
    Encoded v88, v8c, v90, v94, v98, v9c, va0, va4, va8;
    Encoded vac, vb0, vb4, vb8, vbc, vc0, vc4;
    float scale;
    int fcc;
    Ref rd0, rd8, re0, re8, rf0, rf8;
};

// FUNCTION: 007ff810
BuyMenu::BuyMenu(void* owner) : Menu(owner)
{
    scale = 1.0f;
    delay = 250;
}
}
