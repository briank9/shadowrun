// STATUS: MATCH
// DOES: [HUD] Constructor of the buy screen: closed, on the main list, with the standard description text.
struct WString {
    wchar_t* data;
    WString() : data(0) {}
    ~WString();
    WString& operator=(const wchar_t*);
};

template<int Kind> struct Binding {
    int id;
    int a,b,c,d,e;
    Binding() : a(0), b(0), c(0), d(0), e(0) {}
    ~Binding();
};

extern const wchar_t g_defaultDescription[];

namespace sr {
struct HUDElement {
    HUDElement(int);
    virtual ~HUDElement();
    char pad04[8];
    bool enabled;
    char pad0d[0xb0 - 0x0d];
};

struct HUDBuy : HUDElement {
    char padB0[3];
    bool visible;
    float fadeIn, fadeOut;
    WString labelBC, labelC0, labelC4, labelC8, labelCC, labelD0, labelD4, labelD8;
    WString description;
    int index, state;
    char padE8[8];
    double timer;
    char padF8[0x10];
    Binding<1> item108, item120, item138, item150, item168;
    bool active;
    Binding<2> item184;
    Binding<3> item19C, item1B4;
    Binding<4> item1CC;
    Binding<5> item1E4;
    char pad1FC[0x208 - 0x1fc];
    int field208, field20C;
    char pad210[0xc];
    Binding<0> item21C;
    char pad234[0x20];
    Binding<0> item254;
    char pad26C[0x24];
    Binding<0> item290;
    char pad2A8[0x18];
    int field2C0, field2C4;
    char pad2C8[8];
    int field2D0, field2D4;
    char pad2D8[0x10];
    Binding<0> item2E8;
    char pad300[0x138];
    Binding<0> item438, item450, item468, item480;
    char pad498[0x20];
    Binding<0> item4B8;
    char pad4D0[0xcc];
    Binding<0> item59C;
    char pad5B4[0x6c];
    Binding<0> item620, item638, item650, item668, item680, item698;
    char pad6B0[0x20];
    Binding<0> item6D0;
    char pad6E8[0xcc];
    Binding<0> item7B4;
    char pad7CC[0x6c];
    Binding<0> item838, item850, item868, item880, item898, item8B0;
    char pad8C8[0x20];
    Binding<0> item8E8;
    char pad900[0xc8];
    Binding<0> item9C8;
    char pad9E0[0x6c];
    Binding<0> itemA4C, itemA64, itemA7C, itemA94, itemAAC, itemAC4;
    HUDBuy(int);
};
}

// FUNCTION: 00928c50
sr::HUDBuy::HUDBuy(int a) : HUDElement(a) {
    timer = 0.0;
    state = 0;
    index = 0;
    active = false;
    enabled = false;
    visible = true;
    fadeIn = 0.4f;
    fadeOut = 0.4f;
    field20C = field208 = 0;
    field2C4 = field2C0 = 0;
    field2D4 = field2D0 = 0;
    description = g_defaultDescription;
}
