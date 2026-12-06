// STATUS: MATCH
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
