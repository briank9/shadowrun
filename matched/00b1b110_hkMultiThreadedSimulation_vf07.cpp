// STATUS: MATCH 100.0% (66/66b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00b1b110
// FLAGS: /O2 /Gy
// DOES: [Physics] Handles pairs whose contacts change and also removes or renews the hits that belong to them.
// NAME: hkContinuousSimulation_removeCollisions
struct hkSimulation {
    void vf07(int* a, int b, int c, int d);
};
struct hkMultiThreadedSimulation : public hkSimulation {
    void hk_00b1a250(int x);
    void hk_00b1a0d0(int* a, int b);
    void vf07(int* a, int b, int c, int d);
};
void hkMultiThreadedSimulation::vf07(int* a, int b, int c, int d) {
    hkSimulation::vf07(a, b, c, d);
    if (b != 1) {
        hk_00b1a0d0(a, b);
    } else {
        hk_00b1a250(*a);
    }
}
