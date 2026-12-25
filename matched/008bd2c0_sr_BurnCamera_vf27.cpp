// STATUS: MATCH
// NAME: sr::BurnCamera::CollectDrawCommands
// DOES: [Camera] Copies the value at offset 0x450 to offset 0x448 and collects what the camera has to draw; virtual function 39 of sr::BurnCamera.
struct Elemental_Camera {
    void vf27();
};
struct BurnCamera : Elemental_Camera {
    char pad_0[0x448];
    int field_448;
    char pad_1[4];
    int field_450;
    void vf27();
};

// FUNCTION: 0x008bd2c0
void BurnCamera::vf27()
{
    this->field_448 = this->field_450;
    Elemental_Camera::vf27();
}
