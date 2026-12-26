// STATUS: MATCH
// FUNCTION: 0x009d9e60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the input device with the given number; returns 31 when there is none (second copy).
// NAME: Wwise::StreamMgr_DestroyDeviceB

namespace Wwise {

struct HandlerItem {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
};

struct HandlerArray {
    int poolId;
    HandlerItem** begin;
    HandlerItem** end;
    unsigned int Length() const { return (unsigned int)(end - begin); }
    int Remove(HandlerItem* p);
};

extern HandlerArray g_arr;

int __cdecl Table_CallIndexedHandler(unsigned int idx) {
    if (idx >= g_arr.Length())
        return 0x1f;
    g_arr.begin[idx]->v18();
    return g_arr.Remove(g_arr.begin[idx]);
}

}
