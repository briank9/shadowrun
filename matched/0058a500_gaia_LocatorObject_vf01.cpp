// STATUS: MATCH
// DOES: [Loading] Loads a named place on a map.
// NAME: gaia::LocatorObject::Load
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
struct Base {
    char data[0xc];
    void vf01(Stream&, int, Info*);
};

struct LocatorObject : Base {
    WString name;
    float matrix[12];
    void vf01(Stream&, void* table, Info*);
};

// FUNCTION: 0058a500
void LocatorObject::vf01(Stream& stream, void* table, Info* info)
{
    Finder finder;
    Base::vf01(stream, finder.FindIndexBinary(table, g_key), info);
    if (info->version <= 0) {
        Stream_ReadWString(stream, name);
        stream.Read(matrix, sizeof(matrix));
    }
}
}
