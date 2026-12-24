// STATUS: MATCH
// DOES: [Loading] Creates empty global.config settings.
// NAME: Elemental::ElementalConfig::ElementalConfig
struct Handle {
    unsigned int lo, hi;
    Handle() : lo(0), hi(0) {}
    Handle& operator=(const Handle& o) { lo = o.lo; hi = o.hi; return *this; }
};
extern Handle g_nullHandle;

struct ConfigBase {
    ConfigBase(int a);
    virtual ~ConfigBase();
    int f4, f8;
};

namespace Elemental {
struct ElementalConfig : ConfigBase {
    float f0c, f10, f14, f18;
    int f1c, f20, f24;
    Handle h28, h30, h38, h40, h48, h50, h58, h60, h68, h70;
    struct Z { int v; Z() : v(0) {} } f78;
    ElementalConfig(int a);
    virtual ~ElementalConfig();
};

// FUNCTION: 00539690
ElementalConfig::ElementalConfig(int a) : ConfigBase(a)
{
    f0c = 0.125f;
    f10 = 512.0f;
    f20 = 1;
    f24 = 1;
    h28 = g_nullHandle;
    h30 = g_nullHandle;
    h38 = g_nullHandle;
    h40 = g_nullHandle;
    f1c = 0;
    f14 = 1.0f;
    f18 = 1.0f;
    h48 = g_nullHandle;
    h50 = g_nullHandle;
}
}
