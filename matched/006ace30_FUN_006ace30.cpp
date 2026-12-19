// STATUS: 6.8%
// FUNCTION: 0x006ace30
// 006ace30  FUN_006ace30
// FLAGS: /O2 /Gy /EHsc /MD

struct Sub12 {
    __int64 a;
    int b;
};

struct Src {
    int m_00;
    int m_04;
    int m_08;
    Sub12 m_0c;
};

struct Dst {
    int m_00;
    int m_04;
    int m_08;
    Sub12 m_0c;
    int m_18;
    float m_1c;
    char pad[0x10];
    int m_30;

    void init(int a, const Src* b, int c, float d);
};

void Dst::init(int a, const Src* b, int c, float d)
{
    m_00 = a;
    m_04 = b->m_04;
    m_08 = b->m_08;
    m_0c = b->m_0c;
    m_18 = c;
    m_1c = d;
    m_30 = 0;
}
