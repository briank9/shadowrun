// STATUS: MATCH
// Wwise::Obj_ForwardListCallUntilFail
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls a virtual function (byte offset 0x24) of all children with the given values and stops at the first error.
// NAME: Wwise::ParentNode_ForwardSlot09

struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int vf24(int a1, int a2);
};

struct Entry {
    int key;
    Child* obj;
};

struct Obj {
    unsigned char pad[0xa4];
    Entry* begin;
    Entry* end;

    int Forward(int a1, int a2);
};

// FUNCTION: 009ac8f0
int Obj::Forward(int a1, int a2) {
    int res = 1;
    for (Entry* it = begin; it != end; ++it) {
        res = it->obj->vf24(a1, a2);
        if (res != 1) break;
    }
    return res;
}
