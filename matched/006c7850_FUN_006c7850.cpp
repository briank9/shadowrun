// STATUS: MATCH (the float global is a literal constant (0.5f): literal loads schedule before the vptr store)
// FUNCTION: 006c7850
extern const float g_f1af88;
struct Base6c7850 {
    virtual void Dummy();
    char pad_4[0x90];
    Base6c7850(int p);
};
struct Der6c7850 : Base6c7850 {
    int f94;
    float f98;
    Der6c7850(int p);
};
Der6c7850::Der6c7850(int p) : Base6c7850(p) {
    float k = 0.5f;
    f94 = 0;
    f98 = k;
}
