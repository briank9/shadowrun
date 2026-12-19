// STATUS: MATCH
struct Base_60d980 {
    Base_60d980();
    virtual void vf0();
};
namespace Havok {
struct AllHitCollector : Base_60d980 {
    char pad[0x31c];
    int m_f320;
    AllHitCollector(int a);
};
}

// FUNCTION: 0060d980
Havok::AllHitCollector::AllHitCollector(int a)
{
    m_f320 = a;
}
