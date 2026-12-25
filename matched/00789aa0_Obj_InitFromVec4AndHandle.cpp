// STATUS: MATCH
// DOES: [HUD] Fills a piece of drawing work of kind 5: a rectangle, a texture and a number from the given object.
struct Block { int data[8]; };
struct Handle { int data[3]; void assign(int); };
struct Target { char pad[0x468]; unsigned id; };
struct Object {
    Block value;
    char pad[0x60];
    Handle handle;
    int type, reserved;
    unsigned id;
    void init(const Block&, int, Target*);
};

// FUNCTION: 00789aa0
void Object::init(const Block& source, int key, Target* target) {
    type = 5;
    value = source;
    handle.assign(key);
    id = target ? target->id : 0;
}
