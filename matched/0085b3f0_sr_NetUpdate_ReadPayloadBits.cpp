// STATUS: MATCH
// NAME: sr::NetUpdate::Write
// DOES: [Network] Writes the packed update (offset 0x198, length at offset 0x1d4) into a message; virtual function 4 of sr::NetUpdate and 8 more classes.
namespace sr {
struct Bitstream {
    void ReadBits(void* dst, int zero, int nbits);
};
struct NetUpdate {
    char pad_0[0x198];
    Bitstream bitstream_198;
    char pad_198[0x1d4 - 0x198 - sizeof(Bitstream)];
    int field_1d4;
    void ReadPayloadBits(Bitstream* target, int unused);
};
}
// FUNCTION: 0085b3f0
void sr::NetUpdate::ReadPayloadBits(sr::Bitstream* target, int unused) {
    target->ReadBits(&bitstream_198, 0, field_1d4);
}
