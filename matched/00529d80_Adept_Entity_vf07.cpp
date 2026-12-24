// STATUS: MATCH
// DOES: [Objects] Releases an object and removes it from the world first when that has not been done yet.
// NAME: Adept::Entity::Release

struct EntityMgr {
    virtual void s0();
    virtual void Notify(void* e);
};
extern "C" EntityMgr* g_entityMgr_01279074;

struct TestNode {
    void vf07();
};

namespace Adept {
struct Entity : TestNode {
    char pad_0[0x28];
    union {
        unsigned flags;
        struct {
            unsigned low3 : 3;
            unsigned bit3 : 1;
        };
    };
    void vf07();
};
}

// FUNCTION: 0x00529d80
void Adept::Entity::vf07()
{
    unsigned char b = (unsigned char)(flags >> 3);
    if ((b & 1) == 0) {
        EntityMgr* m = g_entityMgr_01279074;
        if (m != 0) {
            m->Notify(this);
        }
        flags = flags | 8;
    }
    TestNode::vf07();
}
