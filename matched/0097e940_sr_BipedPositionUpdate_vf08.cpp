// STATUS: MATCH
// DOES: [Network] Reads place, movement and look of a character from a network packet.
// NAME: sr::BipedPositionUpdate::Read
struct Stream {
    int x; int mode;
    void Read(char* v);            // 0x65cca0
    void Write(char* v);           // 0x65cc60
    void SerInt(int* v, int bits); // 0x65da30
    void SerKey(int* v, int bits); // 0x65d6a0
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
struct Game { char pad[0x10d]; char flag; };
extern Game* g_game;
float Lerp_ByBitFraction(int v, float lo, float hi, int bits, int r);
extern const float g_posMin;
extern const float g_posMax;
extern const float g_piMin;
extern const float g_piMax;
extern const float g_hpiMin;
extern const float g_hpiMax;
namespace sr {
struct BipedPositionUpdate {
    char pad_0[0x27c];
    int f27c;
    int x, y, z;       // 0x280
    float fx, fy, fz;  // 0x28c
    int yaw;           // 0x298
    float fyaw;        // 0x29c
    int pitch;         // 0x2a0
    float fpitch;      // 0x2a4
    int f2a8;          // 0x2a8
    char b2ac;
    char b2ad;
    char b2ae;
    char pad_2af[0x6b0 - 0x2af];
    char b6b0;
    void vf08(Stream* s, int);
};

// FUNCTION: 0097e940
void BipedPositionUpdate::vf08(Stream* s, int)
{
    char f = g_game->flag;
    if (f) Ser(s, &b2ac);
    Ser(s, &b2ad);
    if (!b2ad) {
        s->SerKey(&x, 0x12);
        s->SerKey(&y, 0x12);
        s->SerKey(&z, 0x12);
        Ser(s, &b2ae);
        if (!b2ae) {
            s->SerKey(&yaw, 8);
            s->SerKey(&pitch, 7);
        }
        s->SerInt(&f27c, 3);
        if (b6b0 && !f) s->SerKey(&f2a8, 9);
        fx = Lerp_ByBitFraction(x, g_posMin, g_posMax, 0x12, 1);
        fy = Lerp_ByBitFraction(y, g_posMin, g_posMax, 0x12, 1);
        fz = Lerp_ByBitFraction(z, g_posMin, g_posMax, 0x12, 1);
        fyaw = Lerp_ByBitFraction(yaw, g_piMin, g_piMax, 8, 1);
        fpitch = Lerp_ByBitFraction(pitch, g_hpiMin, g_hpiMax, 7, 1);
    }
}
}
