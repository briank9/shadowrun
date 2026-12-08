// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Font_CreatePoints(unsigned a, float b, int c, int d, int* e);

struct FontPts {
    int f0;
    int f4;
    FontPts* Font_CreatePointsFromParent(int param_1, float param_2, int param_3, int param_4);
};

// FUNCTION: 00baf1af
FontPts* FontPts::Font_CreatePointsFromParent(int param_1, float param_2, int param_3, int param_4)
{
    f4 = 0;
    int uVar1;
    if (param_1 != 0) {
        uVar1 = *(int*)(param_1 + 4);
    } else {
        uVar1 = 0;
    }
    uVar1 = Font_CreatePoints(uVar1, param_2, param_3, param_4, &f4);
    f0 = uVar1;
    return this;
}
