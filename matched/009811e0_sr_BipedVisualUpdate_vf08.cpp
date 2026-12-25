// STATUS: MATCH
// DOES: [Network] Reads or writes the visible state of a character: movement direction, posture and weapons.
struct Stream {
    int x; int mode;
    void Read(char* v);            // 0x65cca0
    void Write(char* v);           // 0x65cc60
    void ReadB(char* v);           // 0x65d500
    void WriteB(char* v);          // 0x65d4c0
    void SerKey(int* v, int bits); // 0x65d6a0
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void SerB(Stream* s, char* v) { if (s->mode == 2) s->ReadB(v); else s->WriteB(v); }
namespace sr {
struct BipedVisualUpdate {
    char pad_0[0x278];
    int f278;
    int f27c;
    int f280;
    int f284;
    char b288;
    char b289;
    char b28a;
    char b28b;
    char b28c;
    char b28d;
    char b28e;
    char b28f;
    char b290;
    char b291;
    char b292;
    char b293;
    void vf08(Stream* s, int);
};

// FUNCTION: 009811e0
void BipedVisualUpdate::vf08(Stream* s, int)
{
    Ser(s, &b28b);
    if (!b28b) {
        int t = 0;
        s->SerKey(&t, 2);
        f278 = t;
        t = 0;
        s->SerKey(&t, 2);
        f27c = t;
        Ser(s, &b28c);
        Ser(s, &b28d);
        Ser(s, &b28e);
        s->SerKey(&f280, 3);
    }
    Ser(s, &b28f);
    if (b28f) {
        Ser(s, &b290);
        Ser(s, &b291);
        Ser(s, &b292);
        if (b290 || b292) s->SerKey(&f284, 8);
    }
    Ser(s, &b293);
    if (b293) {
        SerB(s, &b288);
        SerB(s, &b289);
        SerB(s, &b28a);
    }
}
}
