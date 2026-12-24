// STATUS: MATCH
// DOES: [Data] Loads a player profile and brings old versions up to date.
struct Table;
extern const Table* g_profileTable;
struct Id {
    unsigned value;
    Id(const Id& id, const Table* table);
    unsigned version() const { return value >> 20; }
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int size);
};
struct Context { int pad[3]; int count; };
struct WString { const wchar_t* text; };
struct Array { void* data; int capacity; };
void Stream_ReadWString(Stream*, WString*);
void Vec8_ResizeCopy(Stream*, Array*);
void Vector_ResizeEhElems16(Stream*, Array*);
unsigned Str_HashWideBounded512(const wchar_t*);

struct NameKey {
    virtual void Refresh();
    char pad04[0x48 - 4];
    unsigned hash;
    unsigned index;
    void SetName(const wchar_t* name) {
        hash = Str_HashWideBounded512(name);
        index = 0;
        Refresh();
    }
};

namespace sr {
struct ProfileBase {
    char pad00[0x10];
    void Load(Stream* s, const Id& id, Context* ctx);
};
struct PlayerProfile : ProfileBase {
    int f10;
    WString name;
    int f18, f1c, f20, f24, f28, f2c, f30, f34;
    bool f38;
    int f3c, f40, f44, f48, f4c;
    NameKey nameKey;
    char padA0[3];
    bool fa3;
    Array arrayA4, arrayAC;
    int fb4, fb8;
    char padBC[8];
    int fc4, fc8, fcc;
    char padD0[0xec - 0xd0];
    int fec, ff0, ff4, ff8, ffc;
    char pad100[8];
    Array array108, array110;
    void ClampFieldsDefaults();
    void Load(Stream* s, const Id& id, Context* ctx);
};

// FUNCTION: 00742680
void PlayerProfile::Load(Stream* s, const Id& id, Context* ctx) {
    ProfileBase::Load(s, Id(id, g_profileTable), ctx);
    if (ctx->count > 0) return;
    Stream_ReadWString(s, &name);
    s->Read(&f18, 4);
    if (id.version() >= 4) {
        s->Read(&f1c, 4);
        s->Read(&f20, 4);
        s->Read(&f24, 4);
        s->Read(&f28, 4);
        s->Read(&f2c, 4);
        s->Read(&f30, 4);
        s->Read(&f34, 4);
        s->Read(&f38, 1);
    } else {
        f20 = f28 = f30 = f18;
    }
    s->Read(&f3c, 4);
    if (id.version() >= 3) {
        s->Read(&f44, 4);
        if (id.version() >= 16) s->Read(&f48, 4);
        else f48 = f44;
    } else {
        f44 = f3c * 10;
        f48 = f44;
    }
    if (id.version() >= 5) {
        s->Read(&fa3, 1);
        Vec8_ResizeCopy(s, &arrayA4);
        Vec8_ResizeCopy(s, &arrayAC);
    }
    if (id.version() >= 6) s->Read(&f40, 4);
    if (id.version() >= 7) {
        int flags;
        s->Read(&flags, 4);
        fc4 = flags & 7;
    }
    if (id.version() >= 8) {
        s->Read(&fb4, 4);
        s->Read(&fb8, 4);
    }
    if (id.version() >= 9) {
        if (id.version() < 13) {
            int old;
            s->Read(&old, 4);
        }
        s->Read(&fec, 4);
        if (id.version() < 13) {
            int oldA, oldB;
            s->Read(&oldA, 4);
            s->Read(&oldB, 4);
        }
    }
    if (id.version() >= 10) {
        int value;
        s->Read(&value, 4);
        f10 = value;
    }
    if (id.version() >= 11) s->Read(&fc8, 4);
    if (id.version() >= 12) s->Read(&fcc, 4);
    if (id.version() >= 14) {
        s->Read(&ff8, 4);
        ffc = ff8;
    }
    if (id.version() >= 14) {
        Vector_ResizeEhElems16(s, &array108);
        Vector_ResizeEhElems16(s, &array110);
    }
    if (id.version() >= 17) s->Read(&ff0, 4);
    ClampFieldsDefaults();
    nameKey.SetName(name.text);
}
}
