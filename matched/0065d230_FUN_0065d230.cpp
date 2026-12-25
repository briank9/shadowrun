// STATUS: MATCH
// DOES: [Network] Stores the given value at offset 0x14 of the object; used by Netlib::Packet::WriteSendTime and Sprocket_ReaderWriterStart.
struct Unk_0065ce30 {
    char pad_0[0x14];
    int field_14;
    void FUN_0065ce30(int v);
};

// FUNCTION: 0065d230
void Unk_0065ce30::FUN_0065ce30(int v) {
    field_14 = v;
}
