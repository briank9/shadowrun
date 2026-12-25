// STATUS: MATCH
// DOES: [Network] Reads or writes the damage of an object: whether it is broken, its health and further marks.
struct Stream {
    int x; int mode;
    void Read(char* v);            // 0x65cca0
    void Write(char* v);           // 0x65cc60
    void SerInt(int* v, int bits); // 0x65da30
    void SerKey(int* v, int bits); // 0x65d6a0
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
namespace sr {
struct ObjectDamageUpdate {
    char pad_0[0x278];
    char b278;
    char b279;
    char pad_27a[2];
    int key;       // 0x27c
    int health;    // 0x280
    char b284;
    char b285;
    char b286;
    void vf08(Stream* s, int);
};

// FUNCTION: 009807b0
void ObjectDamageUpdate::vf08(Stream* s, int)
{
    Ser(s, &b286);
    s->SerInt(&health, 10);
    if (b279) {
        Ser(s, &b284);
        if (b284) s->SerKey(&key, 3);
    }
    if (b278) Ser(s, &b285);
}
}
