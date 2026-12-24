// STATUS: MATCH
// DOES: [Network] Creates the message that tells a player to whom he sends his voice chat.
// NAME: Netlib::SetVoiceDestinationsMessage::SetVoiceDestinationsMessage
extern int g_idxDefault;                         // 0x153cef0

struct Id { unsigned h; Id() : h(0x80000000) {} };
struct ElemBase {
    virtual void f0();
    char f4;
    char pad_5[0x3f];
    ElemBase() : f4(0) {}
};
struct Elem : Id, ElemBase {
    virtual void f0();
    Elem() {}
    void Set(const Elem* e) { const Id* p = e; h = p->h; f4 = 0; }
};

struct Msg {
    virtual ~Msg();
    int owner;
    int b;
    int c;
    Msg(int o, int x) : owner(o), b(x), c(0) {}
};

namespace Netlib {
struct DyconetConnectionIndex : Msg {
    Elem elems[32];
    virtual ~DyconetConnectionIndex();
    DyconetConnectionIndex(int x, const Elem* src);
};

// FUNCTION: 00640120
DyconetConnectionIndex::DyconetConnectionIndex(int x, const Elem* src) : Msg(g_idxDefault, x)
{
    for (unsigned i = 0; i < 32; ++i) elems[i].Set(src + i);
}
}
