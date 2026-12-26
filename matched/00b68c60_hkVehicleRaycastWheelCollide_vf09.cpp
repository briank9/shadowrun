// STATUS: MATCH 100.0% (50/50 bytes) agent=g7
// FUNCTION: 0x00b68c60
// FLAGS: /O2 /Gy
// DOES: [Physics] Moves the box phantom of a car to its present place.
// NAME: hkVehicleRaycastWheelCollide_updateBeforeCollisionDetection
struct __declspec(align(16)) Data_b68c60 {
    int x[8];
};
struct Sub_b68c60 {
    void Set(const Data_b68c60* d);
};
struct hkVehicleRaycastWheelCollide {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int a, Data_b68c60* out);
    int pad[3];
    Sub_b68c60* m_10;
    void vf09(int a);
};
void hkVehicleRaycastWheelCollide::vf09(int a) {
    Data_b68c60 d;
    v6(a, &d);
    m_10->Set(&d);
}
