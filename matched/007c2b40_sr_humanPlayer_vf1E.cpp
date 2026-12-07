// STATUS: MATCH
struct BufTail {
    void Buf_CopyTailDwords32();
};
struct humanPlayer {
    char pad_0[0x54c];
    BufTail* field_54c;
    void vf1F();
};
// FUNCTION: 007c2b40
void humanPlayer::vf1F()
{
    if (field_54c == 0) {
        return;
    }
    field_54c->Buf_CopyTailDwords32();
}
