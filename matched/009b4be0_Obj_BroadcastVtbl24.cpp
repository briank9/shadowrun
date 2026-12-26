// STATUS: MATCH
// FUNCTION: 0x009b4be0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls a virtual function (byte offset 0x24) of all children with the given values and stops at the first error.
// NAME: Wwise::ActiveParent_ForwardSlot09

namespace Wwise {

struct Target {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual int v24(int a1, int a2);
};

struct Pair {
    int key;
    Target* obj;
};

struct Broadcaster {
    char pad[0x68];
    Pair* begin;
    Pair* end;

    int Obj_BroadcastVtbl24(int a1, int a2);
};

int Broadcaster::Obj_BroadcastVtbl24(int a1, int a2) {
    int res = 1;
    for (Pair* it = begin; it != end; ++it) {
        res = it->obj->v24(a1, a2);
        if (res != 1)
            break;
    }
    return res;
}

}
