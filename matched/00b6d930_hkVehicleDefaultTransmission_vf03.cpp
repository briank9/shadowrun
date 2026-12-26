// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the torque that goes from the engine to the wheels; none while the clutch is pressed.
// NAME: hkVehicleDefaultTransmission_calcMainTransmittedTorque
struct Param1 {
    char pad[0xb4];
    float scale;
};
struct Param2 {
    char pad[0xf];
    char flag;
};
struct hkVehicleDefaultTransmission {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual float vf03(Param1* a, Param2* b);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual float vf7(Param1* a, Param2* b);
};

// FUNCTION: 00b6d930
float hkVehicleDefaultTransmission::vf03(Param1* a, Param2* b) {
    if (b->flag)
        return 0.0f;
    float s = a->scale;
    return vf7(a, b) * s;
}
