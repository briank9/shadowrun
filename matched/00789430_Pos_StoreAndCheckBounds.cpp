// STATUS: MATCH (returns the second loaded value (eax role at ret))
// DOES: [HUD] Sets the texture of a HUD picture by its resource id; an empty id counts as ready.
// NAME: HUDPicture_SetTexture
extern int g_targetA;
extern int g_targetB;

struct Pos {
    char pad_0[0x8];
    int x;
    int y;
    char pad_1[0x30 - 0x10];
    unsigned char flag;
    int StoreAndCheckBounds(int* src);
};

// FUNCTION: 00789430
int Pos::StoreAndCheckBounds(int* src) {
    int a = src[0];
    x = a;
    int b = src[1];
    y = b;
    if (a == g_targetA) {
        if (b == g_targetB) {
            flag = 1;
        }
    }
    return b;
}
