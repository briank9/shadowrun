// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Weapons] Works out the spread of the shots for the crosshair with sr::Weapon::LerpSpread and leaves its first result out.
struct LerpObj {
    void __thiscall Lerp_Vec2Pair(float* out, int a, int b);
    void __thiscall Wrap_Lerp_Vec2PairZero(int a, int b);
};

// FUNCTION: 0088d5b0
void LerpObj::Wrap_Lerp_Vec2PairZero(int a, int b)
{
    float z = 0.0f;
    Lerp_Vec2Pair(&z, a, b);
}
