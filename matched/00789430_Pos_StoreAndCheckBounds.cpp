// STATUS: 81.6% same code shape, but the pointer lands in edx (original: eax) and the loaded values swap eax/edx; compare and store order match
extern int g_targetA;
extern int g_targetB;

struct Pos {
    char pad_0[0x8];
    int x;
    int y;
    char pad_1[0x30 - 0x10];
    unsigned char flag;
    void StoreAndCheckBounds(int* src);
};

// FUNCTION: 00789430
void Pos::StoreAndCheckBounds(int* src) {
    int a = src[0];
    x = a;
    int b = src[1];
    y = b;
    if (a == g_targetA) {
        if (b == g_targetB) {
            flag = 1;
        }
    }
}
