// FUNCTION: 00984a90
struct Stream {
    void Write(void* p, int bits);
};
struct PlayerUpdate {
    unsigned char pad[0x278];
    int f278;
    int f27c;
    void vf08(Stream* s, int unused);
};
void PlayerUpdate::vf08(Stream* s, int unused) {
    s->Write(&f278, 0x18);
    s->Write(&f27c, 0x18);
}
