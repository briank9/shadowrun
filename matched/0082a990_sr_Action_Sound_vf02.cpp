// STATUS: MATCH
// DOES: [Audio] Saves the settings of the mission script action for sounds.
// NAME: sr::Action_Sound::Save

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void* p, int size);
};
struct Info { char pad[0xc]; int version; };
void WriteWS(Stream* s, void* ws);
struct Base { void vf02(Stream* s, Info* info); };
struct Action_Sound : Base {
    char pad[0x58 - 1];
    int field_58; int ref_5c; int ref_60;
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 0082a990
void Action_Sound::vf02(Stream* s, Info* info) {
    Base::vf02(s, info);
    if (info->version <= 0) {
        s->Serialize(&field_58, 4);
        WriteWS(s, &ref_5c);
        WriteWS(s, &ref_60);
    }
}