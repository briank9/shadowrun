// STATUS: MATCH
// Wwise_FUN_009d9e10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the input device with the given number; returns 31 when there is none.
// NAME: Wwise::StreamMgr_DestroyDevice

struct Device {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Term();
};

struct Arr {
    int cap;
    Device** begin;
    Device** end;

    int Remove(Device* d);
};

extern Arr g_arr;

// FUNCTION: 009d9e10
int __stdcall DestroyDevice(unsigned int idx) {
    if (idx >= (unsigned int)(g_arr.end - g_arr.begin)) {
        return 0x1f;
    }
    g_arr.begin[idx]->Term();
    return g_arr.Remove(g_arr.begin[idx]);
}
