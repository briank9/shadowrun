// STATUS: MATCH
// DOES: [Rendering] Copies a placed part of a group: place, colours and texture.
// NAME: AggregatePart_Assign
struct Base {
    char pad[0x30];
    Base& operator=(const Base&);
};
struct Vec3 {
    float x, y, z;
};
struct Tail {
    Tail& operator=(const Tail&);
};
struct Obj : Base {
    Vec3 vectors[4];
    int state;
    Tail tail;
    Obj& operator=(const Obj&);
};

// FUNCTION: 008d7520
Obj& Obj::operator=(const Obj& src)
{
    Base::operator=(src);
    for (int i = 0; i < 4; ++i) {
        vectors[i].x = src.vectors[i].x;
        vectors[i].y = src.vectors[i].y;
        vectors[i].z = src.vectors[i].z;
    }
    state = src.state;
    tail = src.tail;
    return *this;
}
