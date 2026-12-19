// STATUS: 79.5% (39/39 bytes) agent=g7 - exact size; emits setle al instead of jg
// FUNCTION: 0x00b6d970
// FLAGS: /O2 /Gy
struct A_b6d970 {
    char pad[0xb0];
    char flag;
};
struct B_b6d970 {
    char pad[0xe];
    signed char val;
};
struct hkVehicleDefaultTransmission {
    void vf05(bool* out, const A_b6d970* a, const B_b6d970* b);
};
void hkVehicleDefaultTransmission::vf05(bool* out, const A_b6d970* a, const B_b6d970* b) {
    if (a->flag == 0) {
        *out = false;
        return;
    }
    if (b->val > 0) {
        *out = false;
        return;
    }
    *out = true;
}
