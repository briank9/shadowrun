// STATUS: MATCH
// DOES: [Network] Reads the fighting state of a character from a network packet.
// NAME: sr::BipedCombatUpdate::Read
struct Stream {
    int x; int mode;
    void Read(char* v);              // 0x65cca0
    void Write(char* v);             // 0x65cc60
    void SerShort(short* v, int bits); // 0x65d580
    void SerKey(int* v, int bits);   // 0x65d6a0
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
struct Ctx { char pad[0x64]; int idx; };
namespace sr {
struct BipedCombatUpdate {
    char pad_0[0x278];
    int key;      // 0x278
    short s27c;   // 0x27c
    char b27e, b27f, b280, b281, b282, b283, b284, b285, b286;
    char flags[1]; // 0x287.. (indexed at +0x289)
    void vf08(Stream* s, Ctx* c);
};

// FUNCTION: 0097f910
void BipedCombatUpdate::vf08(Stream* s, Ctx* c)
{
    if (((char*)this)[c->idx + 0x289]) s->SerKey(&key, 4);
    s->SerShort(&s27c, 3);
    Ser(s, &b27e);
    if (b27e) {
        Ser(s, &b27f);
        Ser(s, &b280);
    } else {
        b27f = 0;
        b280 = 0;
    }
    Ser(s, &b281);
    if (b281) Ser(s, &b282);
    else b282 = 0;
    Ser(s, &b283);
    Ser(s, &b284);
    Ser(s, &b285);
    Ser(s, &b286);
}
}
