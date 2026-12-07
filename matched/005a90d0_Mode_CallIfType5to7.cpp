// STATUS: 84.0% thiscall-dispatch shape right; original keeps this in edi/o in esi and uses a sub-chain for 5/6/7
typedef void (__thiscall *VfnPtr)(void* self);

struct Iface {
    void* vtbl;
};

struct Mode {
    Iface* CheckStateAndDispatch();
    int LazyHandleFromLookup();
    bool CallIfType5to7();
};

// FUNCTION: 005a90d0
bool Mode::CallIfType5to7()
{
    Iface* o = CheckStateAndDispatch();
    int t = LazyHandleFromLookup();
    int u = t - 5;
    if (u == 0 || u == 1 || u == 2) {
        VfnPtr f = (VfnPtr)(((void**)o->vtbl)[0x148 / 4]);
        f(o);
    }
    return true;
}
