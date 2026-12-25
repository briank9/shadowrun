// STATUS: MATCH
// DOES: [HUD] Works out the place of the element in its window (offset 0x18) and stores it at offset 0x24.
struct HUDCalc {
    void Calc(void* a, int b, int c, int d, void* e);
};
struct HUD {
    void ComputeLayoutX(int d);
};

// FUNCTION: 0079d120
void HUD::ComputeLayoutX(int d) {
    char* self = (char*)this;
    HUDCalc* o = *(HUDCalc**)(self + 0x18);
    o->Calc(self + 0x24, *(int*)(self + 0x2c), *(int*)(self + 0x30), d, self + 0x10);
}
