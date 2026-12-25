// STATUS: MATCH (100.0% byte-identical, 84/84 bytes; std::vector<int> with _SECURE_SCL 0 and 12-byte Base)
// DOES: [Core] Constructor: sets up the base class with the given value and an empty growable list at offset 0x10.
// FUNCTION: 008c7430 ??0BipedFacialExpression@@QAE@H@Z
// FLAGS: /O2 /Gy /EHsc /GS /MD
#define _SECURE_SCL 0
#include <vector>

struct Base {
    virtual ~Base();
    int m_04;
    int m_08;
    Base(int a);
};

struct BipedFacialExpression : public Base {
    std::vector<int> m_vec;
    BipedFacialExpression(int a);
};

BipedFacialExpression::BipedFacialExpression(int a)
    : Base(a)
{
}
