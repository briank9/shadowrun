// STATUS: MATCH (100.0% byte-identical)
// DOES: [Network] Clears the queue of incoming message pieces: its two places, its 4096 pointers and its state.
// FUNCTION: 00670c00
void* w_memset(void* dst, int c, unsigned n);
struct Buffer {
    char pad_0[4];
    int field_04;
    volatile int field_08;
    char data_0c[0x4000];
    int field_400c;
    void ClearAndZero();
};
void Buffer::ClearAndZero() {
    field_04 = 0;
    field_08 = 0;
    w_memset(data_0c, 0, 0x4000);
    field_400c = 0;
}
