// STATUS: MATCH (sizeof 0x30 with float f20, f24 and int i28 matches allocation size and xorps/movss stores)
// DOES: [Audio] Creates a new object with the rule for one possible answer to a spoken line.
// NAME: sr::ReplyControlEntry::Create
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
    int a, b, c, d, e;
    float f20, f24;
    int i28;
    int reserved;

    ChannelData() throw() : Base(g_channelDataClass), a(0), b(0), c(0), d(0), e(0), f20(0.0f), f24(0.0f), i28(0) {}
    virtual void f0();
};

// FUNCTION: 008ac190
ChannelData* CreateChannelData(void* heap) {
    return new (heap) ChannelData;
}
}
