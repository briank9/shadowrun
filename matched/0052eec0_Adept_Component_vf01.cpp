// STATUS: MATCH
// DOES: [Objects] Loads a part of an object and the settings it is made from.
// NAME: Adept::Component::Load
extern int g_table;
struct Finder { int find(int, int); };
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5();
    virtual void transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
struct Handle { unsigned value; void assign(void*); };
extern void* Resource_LoadAndPublish(unsigned*, Info*);

namespace Adept {
struct Receiver {
    char data[0x1c];
    void vf01(Stream*, int, Info*);
};
struct Component : Receiver {
    Handle handle;
    unsigned id[2];
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 0052eec0
void Component::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Receiver::vf01(stream, finder.find(key, g_table), info);
    if (info->version <= 0) {
        stream->transfer(id, 8);
        handle.assign(Resource_LoadAndPublish(id, info));
    }
}
}
