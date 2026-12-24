// STATUS: MATCH
// DOES: [Map] Creates an empty map object for a level.
// NAME: sr::srSectorMap::srSectorMap
namespace Adept {
struct SectorMap {
    SectorMap(int a);                   // 0x4cf010
    virtual ~SectorMap();               // 0x4d0750
    char pad4[0x120 - 4];
    int counter_120;
    char pad124[0x160 - 0x124];
    short field_160;
    char pad162[0x190 - 0x162];
};
}

struct ListNode;
struct IdxList {                        // 0x10 bytes
    int al;
    ListNode* head;
    int size;
    int idx;
    IdxList() { head = Buynode(); size = 0; idx = -1; }
    ~IdxList();                         // 0x79f7a0
    ListNode* Buynode();                // 0x46c750
};
struct IdxList2 {
    int al;
    ListNode* head;
    int size;
    int idx;
    IdxList2() { head = Buynode(); size = 0; idx = -1; }
    ~IdxList2();                        // 0x79f7b0
    ListNode* Buynode();                // 0x46c750
};

struct Vec2Init {                       // 0x18 bytes
    int x, y, z, w, e, f;
    Vec2Init() { x = 0; y = 0; }
    void InitFromGlobals();             // 0x79fa80
};

struct Quad {
    int a, b, c, d;
    Quad() { a = 0; b = 0; c = 0; d = 0; }
    ~Quad();                            // 0x520f70
};
struct Single {
    int a;
    Single() { a = 0; }
    ~Single();                          // 0x4d2f30
};

namespace sr {
struct srSectorMap : Adept::SectorMap {
    IdxList list190;
    IdxList2 list1a0;
    Vec2Init v1b0;
    Vec2Init v1c8;
    Vec2Init v1e0;
    char byte_1f8;
    Quad q1fc;
    int hRef_20c;
    Single s210;
    srSectorMap(int a);
    virtual ~srSectorMap();
};

// FUNCTION: 007bf8b0
srSectorMap::srSectorMap(int a) : Adept::SectorMap(a)
{
    field_160 = -1;
    counter_120 = 0;
    hRef_20c = 0;
    *(volatile char*)&byte_1f8 = 0;
    v1b0.InitFromGlobals();
    v1c8.InitFromGlobals();
    v1e0.InitFromGlobals();
}
}
