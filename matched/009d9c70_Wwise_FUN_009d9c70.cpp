// STATUS: MATCH
// FUNCTION: 0x009d9c70
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace Wwise {

struct SinkItem {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v28();
};

struct SinkArray {
    SinkItem** begin;
    SinkItem** end;
    unsigned int Length() const { return (unsigned int)(end - begin); }
};

extern SinkArray g_arr;

int __cdecl Wwise_FUN_009d9c70() {
    for (unsigned int i = 0; i < g_arr.Length(); ++i) {
        g_arr.begin[i]->v28();
    }
    return 1;
}

}
