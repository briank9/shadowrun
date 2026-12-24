// STATUS: MATCH
// DOES: [Particles] Saves the settings of an effect that starts within another effect.
// NAME: PixelStorm::SubEffect::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info { int pad[3]; int version; };
struct Base {
    char pad[12];
    void vf02(Stream*, Info*);
};
struct Effect { void write(Stream*, Info*); };
struct Handle { int id; Effect* get(); };
struct SubEffect : Base {
    Handle handle;
    int a, b, c;
    int field1c;
    float values[12];
    struct Child { void write(Stream*, Info*); };
    Child* child;
    void vf02(Stream*, Info*);
};

// FUNCTION: 006daa80
void SubEffect::vf02(Stream* stream, Info* info)
{
    Base::vf02(stream, info);
    if (info->version <= 0) {
        stream->transfer(&a, 4).transfer(values, sizeof(values)).transfer(&b, 4).transfer(&c, 4);
        child->write(stream, info);
        Effect* effect = handle.get();
        effect->write(stream, info);
    }
}
