// STATUS: MATCH
// DOES: [Rendering] Copies the state of the mixer for brightness settings.
// NAME: TonemapMixer::CopyFrom
struct Data {
    int field;
    Data& operator=(const Data&);
};

struct Node {
    char pad[0x50];
    Data data;
};

struct Handle {
    unsigned id;
    Handle& operator=(const Handle&);
};

struct Object {
    Node* node;
    int field4;
    Handle first, second;
    float x, y, z, w;

    Object& operator=(const Object& src);
};

// FUNCTION: 0056d2c0
Object& Object::operator=(const Object& src)
{
    node->data = src.node->data;
    first = src.first;
    second = src.second;
    x = src.x;
    y = src.y;
    z = src.z;
    w = src.w;
    return *this;
}
