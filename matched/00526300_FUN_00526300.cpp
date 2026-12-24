// STATUS: MATCH
// DOES: [Objects] Creates an empty record about where a part of an object is placed, in the given heap.
// NAME: Adept::ComponentPlacement::Create
void* operator new(unsigned, void* heap);
void operator delete(void*, void* heap);
extern void* g_channelDataTypeB;

namespace FasaAnim {
struct BaseB {
    BaseB(void* type) throw();
    virtual void f0();
    int fields[2];
};

struct ZeroQuad {
    int a, b, c, d;
    ZeroQuad() : a(0), b(0), c(0), d(0) {}
};

struct ChannelDataB : BaseB {
    ZeroQuad q;
    int pad_1c[11];
    int f48, f4c;
    int pad_50[2];
    ChannelDataB() throw() : BaseB(g_channelDataTypeB)
    {
        f48 = 0;
        f4c = 1;
    }
    virtual void f0();
};

// FUNCTION: 00526300
ChannelDataB* CreateChannelDataB(void* heap)
{
    return new (heap) ChannelDataB;
}
}
