// STATUS: MATCH
// NAME: sr::SrLiveAdvertisedGame::~SrLiveAdvertisedGame
// DOES: [Network] Destroys a found match: sets the vtable and empties its list at offset 0x44.
struct LNode {
    char pad[64];
    LNode* next;
    LNode* prev;
};
struct IList {
    char pad[64];
    LNode* first;
    int pad_x;
    LNode sentinel;
    int count;
    void Clear();
    ~IList() { Clear(); }
};
struct Obj {
    virtual ~Obj() throw();
    char pad_0[0x44 - 4];
    IList list;
};
// FUNCTION: 0073b1d0 ??1Obj@@UAE@XZ
Obj::~Obj() throw() {
}
void Use(Obj* p) { p->~Obj(); }
