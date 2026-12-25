// STATUS: MATCH
// DOES: [Network] Passes this message to a function of the network client that the pointers at offsets 8 and 0x8080 lead to.
struct Sub { void FlushPendingOnClose(void* arg); };
struct Holder { char pad_0[0x8080]; Sub* sub; };
struct Wrap {
    char pad_0[0x8];
    Holder* holder;
    void ReleaseUserBuf();
};
// FUNCTION: 006587e0
void Wrap::ReleaseUserBuf()
{
    holder->sub->FlushPendingOnClose(this);
}
