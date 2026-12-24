// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Notes a contact of a character unless the other body is marked to be ignored.
// NAME: Havok::CharacterPhantomCollector::AddContact
struct Prop {
    int type;
    int a, b, c;
};
struct Shape {
    char pad0[0x4c];
    Prop* data;
    int size;
};
struct Collidable {
    char pad0[0xc];
    Collidable* child;
    char offset10;
};
struct Hit {
    char pad0[0x24];
    Collidable* col;
};
struct Collector {
    void __thiscall baseVf01(Hit* h);
    void __thiscall vf01(Hit* h);
};
// FUNCTION: 0062c3c0
void __thiscall Collector::vf01(Hit* h) {
    Collidable* c = h->col;
    while (c->child) {
        c = c->child;
    }
    Shape* s = (Shape*)((char*)c + c->offset10);
    for (int i = 0; i < s->size; ++i) {
        if (s->data[i].type == 4) {
            return;
        }
    }
    baseVf01(h);
}
