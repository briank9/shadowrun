// STATUS: MATCH
struct Sub { void FlushPendingOnClose(void* arg); };
struct Holder { char pad_0[0x8080]; Sub* sub; };
struct Wrap {
    char pad_0[0x8];
    Holder* holder;
    void ReleaseUserBuf();
};
// FUNCTION: 006587d0
void Wrap::ReleaseUserBuf()
{
    holder->sub->FlushPendingOnClose(this);
}
