// STATUS: MATCH
// DOES: [Files] Saves the common part of an object that is fixed to another one, with its own place and its place in the world.
// NAME: Elemental::Child::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
struct Base {
    char data[0x84];
    void serializeState(Stream&, Info*);
};
struct Object : Base {
    unsigned flags;
    char pad[0x68];
    float local[12], world[12];
    void serializeState(Stream&, Info*);
};

// FUNCTION: 00565b80
void Object::serializeState(Stream& stream, Info* info) {
    Base::serializeState(stream, info);
    if (info->version <= 0) {
        stream.transfer(&flags, 4);
        if (!(flags & 1))
            stream.transfer(local, sizeof(local));
        stream.transfer(world, sizeof(world));
    }
}
