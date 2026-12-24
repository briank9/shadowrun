// STATUS: MATCH
// DOES: [Animation] Creates new empty channel data in the asked memory area.
// NAME: FasaAnim::ChannelData::Create
void* operator new(unsigned, void* heap);
void operator delete(void*, void* heap);
extern void* g_channelDataClass;

namespace FasaAnim {
struct Base {
    Base(void* type) throw();
    virtual void f0();
    int fields[2];
};

struct ChannelData : Base {
    int a, b, c, d, e, f, g, h;
    int reserved[5];

    ChannelData() throw() : Base(g_channelDataClass)
    {
        g = 0;
        h = 0;
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        e = 0;
        f = 0;
    }
    virtual void f0();
};

// FUNCTION: 004713c0
ChannelData* CreateChannelData(void* heap)
{
    return new (heap) ChannelData;
}
}
