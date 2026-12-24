// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script condition about opponents that were noticed.
// NAME: gaia::Condition_Threat::Load
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void f3(); virtual void f4(); virtual void f5();
    virtual Stream& Read(void*, int);
};
struct Info {
    char pad[0xc];
    int version;
};
struct Finder {
    int FindIndexBinary(void*, unsigned);
};
struct WString { wchar_t* text; };
extern unsigned g_key;
Stream& Stream_ReadWStringTemp(Stream&, WString&);

namespace gaia {
struct Condition {
    char data[0x68];
    void vf01(Stream&, int, Info*);
};

struct Condition_Threat : Condition {
    int type;
    WString name;
    void vf01(Stream&, void* table, Info*);
};

// FUNCTION: 005ac8d0
void Condition_Threat::vf01(Stream& stream, void* table, Info* info)
{
    Finder finder;
    Condition::vf01(stream, finder.FindIndexBinary(table, g_key), info);
    if (info->version <= 0) {
        stream.Read(&type, sizeof(type));
        Stream_ReadWStringTemp(stream, name);
    }
}
}
