// STATUS: MATCH
// NAME: FasaAnim::Rig::Save
// DOES: [Animation] Writes a rig with its base pose to a stream.
struct RigSerial {
    void WriteRange(void* a, int* b);
};
struct Rig {
    virtual void vf02(void* a, int* b);
    int pad0[15];
    RigSerial* ser;
    void WriteSizeWord(void* a, int* b);
};
// FUNCTION: 0047c8e0
void Rig::vf02(void* a, int* b) {
    WriteSizeWord(a, b);
    if (b[3] <= 0) {
        ser->WriteRange(a, b);
    }
}
