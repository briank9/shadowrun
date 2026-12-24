// STATUS: MATCH
// DOES: [Core] Sets the place in the world of an object that can be fixed to another one.
// NAME: Elemental::Child::SetWorldPlace
namespace Adept {
struct Matrix {
    float m[12];
    Matrix& operator=(const Matrix& src) {
        m[0] = src.m[0];
        m[1] = src.m[1];
        m[2] = src.m[2];
        m[3] = src.m[3];
        m[4] = src.m[4];
        m[5] = src.m[5];
        m[6] = src.m[6];
        m[7] = src.m[7];
        m[8] = src.m[8];
        m[9] = src.m[9];
        m[10] = src.m[10];
        m[11] = src.m[11];
        return *this;
    }
};
struct Base {
    char pad[0x90];
    Matrix matrix;
    void vf16(const Matrix&);
};
struct WeaponElement : Base {
    void vf16(const Matrix&);
};

// FUNCTION: 00565be0
void WeaponElement::vf16(const Matrix& src) {
    matrix = src;
    Base::vf16(src);
}
}
