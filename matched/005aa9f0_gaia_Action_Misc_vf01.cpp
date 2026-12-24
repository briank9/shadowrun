// STATUS: MATCH
// DOES: [Game modes] Loads the settings of the mission script action for the course of the match.
// NAME: gaia::Action_Misc::Load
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
Stream& Stream_ReadWString(Stream&, WString&);

namespace gaia {
struct Action {
    char data[0x58];
    void vf01(Stream&, int, Info*);
};

struct Action_Misc : Action {
    int type;
    WString name;
    void vf01(Stream&, void* table, Info*);
};

// FUNCTION: 005aa9f0
void Action_Misc::vf01(Stream& stream, void* table, Info* info)
{
    Finder finder;
    Action::vf01(stream, finder.FindIndexBinary(table, g_key), info);
    if (info->version <= 0) {
        stream.Read(&type, sizeof(type));
        Stream_ReadWString(stream, name);
    }
}
}
