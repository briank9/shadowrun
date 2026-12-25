// STATUS: MATCH
// NAME: Netlib::Bitstream::Reinit
// DOES: [Network] Prepares a message again with its own memory or with memory that is given; frees the old memory first.
struct Buffer
{
    int pad_0;
    int m_flag;
    void InitWithSize(int a, int b, int c);
    void ResetAndInit(int a, int b, int c);
};
void Net_ReleaseBuffers();

// FUNCTION: 0065df00
void Buffer::ResetAndInit(int a, int b, int c)
{
    if (m_flag != 0)
        Net_ReleaseBuffers();
    InitWithSize(a, b, c);
}
