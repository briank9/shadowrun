// STATUS: MATCH
// Wwise_FUN_009d99a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Hands an order for a file stream to the input device with the given number (probably: a stream for single reads and writes).
// NAME: Wwise::StreamMgr_CreateStd

struct Item {
    int pad[6];
    unsigned int idx;
};

struct Device {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int vf20(Item* a1, int a2, int a3);
};

struct Arr {
    int cap;
    Device** begin;
    Device** end;
};

extern Arr g_arr;

// FUNCTION: 009d99a0
int __stdcall Dispatch(Item* a1, int a2, int a3) {
    unsigned int idx = a1->idx;
    if (idx >= (unsigned int)(g_arr.end - g_arr.begin)) {
        return 2;
    }
    Device* d = g_arr.begin[idx];
    if (!d) {
        return 2;
    }
    return d->vf20(a1, a2, a3);
}
