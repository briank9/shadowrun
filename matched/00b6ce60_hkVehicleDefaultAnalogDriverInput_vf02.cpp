// FUNCTION: 0x00b6ce60
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out accelerator, brake, steering, handbrake and reverse gear from the state of the controls.
// NAME: hkVehicleDefaultAnalogDriverInput_calcDriverInput
struct State {
    char pad[0x10];
    unsigned char m_flag;
};
struct Out {
    float a, b, c;
    unsigned char d, e;
};
struct hkVehicleDefaultAnalogDriverInput {
    virtual void v0(); virtual void v1();
    virtual void vf02(float dt, void* p1, State* s, Out* out);
    virtual float vf03(float dt, void* p1, State* s, Out* out);
    virtual float vf04(float dt, void* p1, State* s, Out* out);
    virtual unsigned char* vf05(unsigned char* tmp, float dt, void* p1, State* s, Out* out);
    virtual float vf06(float dt, void* p1, State* s, Out* out);
};

void hkVehicleDefaultAnalogDriverInput::vf02(float dt, void* p1, State* s, Out* out) {
    out->a = vf03(dt, p1, s, out);
    out->b = vf04(dt, p1, s, out);
    out->c = vf06(dt, p1, s, out);
    out->d = s->m_flag;
    out->e = *vf05((unsigned char*)&dt, dt, p1, s, out);
}
