// FLAGS: /O1 /Gy
// STATUS: MATCH (unlisted_3856: stdcall virtual forwarder, slot 0, this pushed first)
// DOES: [UI] Calls virtual function 00 of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_00_00b87c70
struct Iface {
    virtual int __stdcall vf0(int x);
};

// FUNCTION: 00b87c70
int __stdcall FUN_00b87c70(Iface* o, int x)
{
    return o->vf0(x);
}
