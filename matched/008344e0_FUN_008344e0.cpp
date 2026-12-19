// STATUS: 79.1% improved from 60.8% (vptr store ordering vs b/c/d zeroing)
// FUNCTION: 008344e0
void* operator new(unsigned, void* heap);
void operator delete(void*, void* heap);
extern void* g_channelDataClass;
struct Base {
    Base(void* type) throw();
    virtual void f0();
    int fields[2];
};
struct Mid : Base {
    int a;
    Mid() throw() : Base(g_channelDataClass), a(0) {}
};
struct ChannelData : Mid {
    int b, c, d, pad;
    ChannelData() throw() { b = 0; c = 0; d = 0; }
    virtual void f0();
};
ChannelData* CreateChannelData(void* heap) { return new (heap) ChannelData; }
