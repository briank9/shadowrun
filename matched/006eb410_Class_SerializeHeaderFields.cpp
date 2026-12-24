// STATUS: MATCH
// DOES: [Particles] Saves the settings of the way particles move.
// NAME: PixelStorm::Physics::Save
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Archive& Write(void*, unsigned);
};
struct Context { char pad[12]; int version; };
struct Child { void Serialize(Archive&, Context&); };

struct Header {
    char pad[0x40];
    Child* children[3];
    int x, y, z;
    bool enabled;
    void SerializeBase(Archive&, Context&);
    void SerializeHeaderFields(Archive&, Context&);
};

// FUNCTION: 006eb410
void Header::SerializeHeaderFields(Archive& ar, Context& ctx)
{
    SerializeBase(ar, ctx);
    if (ctx.version <= 0) {
        ar.Write(&x, 4).Write(&y, 4).Write(&z, 4);
        ar.Write(&enabled, 1);
        children[0]->Serialize(ar, ctx);
        children[1]->Serialize(ar, ctx);
        children[2]->Serialize(ar, ctx);
    }
}
