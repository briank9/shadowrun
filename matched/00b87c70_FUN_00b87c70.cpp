// FLAGS: /O1 /Gy
// STATUS: MATCH (unlisted_3856: stdcall virtual forwarder, slot 0, this pushed first)
struct Iface {
    virtual int __stdcall vf0(int x);
};

// FUNCTION: 00b87c70
int __stdcall FUN_00b87c70(Iface* o, int x)
{
    return o->vf0(x);
}
