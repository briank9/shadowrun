// STATUS: MATCH
// DOES: [HUD] Saves one HUD picture: texture, place and size values and colour number.
// NAME: sr::HUDBitmap::Save
namespace sr {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Archive& Write(void*, unsigned);
};
struct Context { char pad[12]; int version; };
struct Vec2 { float x, y; };

struct HUDBitmap {
    char pad[0x18];
    Vec2 fields[5];
    char pad40[8];
    int field48;
    void SerializeBase(Archive&, Context&);
    void vf02(Archive&, Context&);
};

// FUNCTION: 007896d0
void HUDBitmap::vf02(Archive& ar, Context& ctx)
{
    SerializeBase(ar, ctx);
    if (ctx.version <= 0) {
        ar.Write(&fields[0], 8);
        ar.Write(&fields[1], 8);
        ar.Write(&fields[2], 8);
        ar.Write(&fields[3], 8);
        ar.Write(&fields[4], 8);
        ar.Write(&field48, 4);
    }
}
}
