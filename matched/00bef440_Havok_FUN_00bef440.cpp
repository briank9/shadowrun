// STATUS: MATCH
// FUNCTION: 00bef440
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes the head of the solver command 0x1A, for a chain with motors: number of links, size, strengths, places of the bodies and data of the links.
// NAME: hkChainSchema_InitType1A
struct Mat { float m[16]; };
struct Job {
    float f0;
    unsigned short m_n; unsigned short pad6;
    int m_8; int padc; int m_size; int pad14; float m_18; float m_1c; char pad20[0x20];
    void Init(int count, const int* a, float b, float c, const Mat* e, int d);
};
void Job::Init(int count, const int* a, float b, float c, const Mat* e, int d) {
    f0 += 1.1920928955078125e-07f; *(unsigned char*)this = 0x1a;
    m_8 = d; m_18 = b; m_1c = c; m_n = (unsigned short)count;
    m_size = (m_n * 0x534 + 0x44 + 15) & ~15;
    int* d1 = (int*)((char*)this + 0x40 + m_n * 0x4f0);
    for (int i = 0; i < count + 1; ++i) *d1++ = *a++;
    Mat* d2 = (Mat*)((char*)this + 0x40 + m_n * 0x4f0 + (m_n + 1) * 4);
    for (int j = 0; j < count; ++j) *d2++ = *e++;
}
