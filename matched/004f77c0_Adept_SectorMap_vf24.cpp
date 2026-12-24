// STATUS: MATCH
// DOES: [Map] Takes an object out of its map cell.
// NAME: Adept::Cell::RemoveObject
namespace Adept {
struct Node;
struct Link { Node* Get(); };
struct Node {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void vf0E() = 0;
    virtual void Remove(Node*) = 0;
    char pad[12];
    Link parent;
};
struct Sector {
    char pad[0x28];
    unsigned flags;
    bool IsDetached() const { return ((flags >> 19) & 1) != 0; }
    char pad2[0x30];
    int state;
    Link link;
};
struct Table { void Remove(Sector*); };
struct World {
    char pad[0xa8];
    Table table;
};
extern World* g_world;
struct SectorMap { void vf24(Sector*); };

// FUNCTION: 004f77c0
void SectorMap::vf24(Sector* s) {
    if (s->IsDetached()) {
        g_world->table.Remove(s);
    } else {
        Node* node = s->link.Get();
        node->parent.Get()->Remove(node);
    }
    s->state = 0;
}
}
