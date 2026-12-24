// STATUS: MATCH
// DOES: [Player] Saves the settings of the mission script action for players and characters.
// NAME: sr::Action_Player::Save
struct Stream {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void Save() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void Write(const void*, int);
};
struct Header { char pad[0xc]; int version; };
struct Base {
    char pad[0x58];
    void Save(Stream*, Header*);
};
void WriteField(Stream*, const void*);
namespace sr {
struct Action_Player : Base {
    int field58;
    __int64 field60;
    int field68, field6c;
    int field70;
    void Save(Stream*, Header*);
};

// FUNCTION: 00825d70
void Action_Player::Save(Stream* s, Header* h) {
    Base::Save(s, h);
    if (h->version <= 0) {
        s->Write(&field58, 4);
        s->Write(&field60, 8);
        s->Write(&field6c, 4);
        s->Write(&field68, 4);
        WriteField(s, &field70);
    }
}
}
