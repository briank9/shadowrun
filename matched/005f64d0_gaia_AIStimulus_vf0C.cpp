// STATUS: MATCH
// DOES: [AI] Copies the 8-byte value at offset 0x30 of the object behind the pointer at offset 8 to offset 0x60 of the object; virtual function 12 of gaia::AIStimulus and 1 more class.
namespace gaia {
struct AIStimulus {
    char pad_0[0x8];
    char *field_08;
    char pad_0c[0x50];
    double field_60;
    void vf0C();
};
}

// FUNCTION: 005f64d0
void gaia::AIStimulus::vf0C() {
    field_60 = *(double *)(field_08 + 0x30);
}
