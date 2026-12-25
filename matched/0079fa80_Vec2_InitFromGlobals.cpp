// STATUS: MATCH
// DOES: [Map] Sets the shared pair of values at 0x1277b08 at the start and clears the three values behind it.
extern int DAT_01277b08;
extern int DAT_01277b0c;

struct Vec2Init {
    int x;
    int y;
    int z;
    int w;
    int e;
    void InitFromGlobals();
};

// FUNCTION: 0079fa80
void Vec2Init::InitFromGlobals()
{
    this->z = 0;
    this->w = 0;
    this->x = DAT_01277b08;
    this->y = DAT_01277b0c;
    this->e = 0;
}
