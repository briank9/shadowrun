// STATUS: MATCH
// FUNCTION: 0x00a0df70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the tone generator; nothing special to do.
// NAME: Wwise::ToneGenerator_dtor_00a0df70

struct Item { char pad[0x24]; ~Item(); };
struct Obj {
    virtual ~Obj();
    char pad[0xc0];
    Item items[3];
};
Obj::~Obj() {}
