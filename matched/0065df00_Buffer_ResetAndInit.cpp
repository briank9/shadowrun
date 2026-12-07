// STATUS: MATCH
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
