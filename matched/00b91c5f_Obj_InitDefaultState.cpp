// STATUS: MATCH 100%
// NAME: XuiState_ctor
// DOES: [UI] Constructor of a menu element's display state: reads three default values, sets position and pivot to zero, scale to one, rotation and both matrices to identity, and clears the remaining fields.
// FLAGS: /O1 /Oy- /Gy
struct Variant { int type; union { int i; float f; }; int pad[2]; };
Variant* GetVariantFive();      // 0xb77dea
Variant* GetVariantFloat();     // 0xb8fbb9
Variant* GetVariantFloat30();   // 0xb8fbee

struct D3DXVECTOR2 {
    float x, y;
    D3DXVECTOR2() {}
    D3DXVECTOR2(float fx, float fy) { x = fx; y = fy; }
};
struct D3DXVECTOR3 {
    float x, y, z;
    D3DXVECTOR3() {}
    D3DXVECTOR3(float fx, float fy, float fz) { x = fx; y = fy; z = fz; }
};
struct D3DXQUATERNION { float x, y, z, w; D3DXQUATERNION() {} };
struct D3DXMATRIX { float m[4][4]; D3DXMATRIX() {} };

__forceinline D3DXQUATERNION* D3DXQuaternionIdentity(D3DXQUATERNION* pOut)
{
    pOut->x = pOut->y = pOut->z = 0.0f;
    pOut->w = 1.0f;
    return pOut;
}
__forceinline D3DXMATRIX* D3DXMatrixIdentity(D3DXMATRIX* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] =
    pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] =
    pOut->m[2][0] = pOut->m[2][1] = pOut->m[2][3] =
    pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
    return pOut;
}

struct XuiState {
    int m_00;
    int m_04;
    int m_08;
    float m_0c;
    float m_10;
    float m_14;
    int m_18, m_1c, m_20, m_24, m_28;
    D3DXVECTOR3 m_pos;          // +0x2c
    D3DXVECTOR3 m_scale;        // +0x38
    D3DXQUATERNION m_rot;       // +0x44
    D3DXVECTOR3 m_pivot;        // +0x54
    D3DXMATRIX m_mat1;          // +0x60
    D3DXMATRIX m_mat2;          // +0xa0
    int m_e0, m_e4, m_e8;
    int m_ec;
    D3DXVECTOR3 m_pos2;         // +0xf0
    D3DXVECTOR2 m_size;         // +0xfc
    D3DXVECTOR2 m_one;          // +0x104
    D3DXVECTOR2 m_scale2;       // +0x10c
    int m_114, m_118, m_11c;
    XuiState();
};

// FUNCTION: 00b91c5f
XuiState::XuiState()
{
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_04 = GetVariantFive()->i;
    m_0c = GetVariantFloat()->f;
    m_10 = GetVariantFloat30()->f;
    m_pos = D3DXVECTOR3(0.0f, 0.0f, 0.0f);
    m_scale = D3DXVECTOR3(1.0f, 1.0f, 1.0f);
    m_pivot = D3DXVECTOR3(0.0f, 0.0f, 0.0f);
    D3DXQuaternionIdentity(&m_rot);
    D3DXMatrixIdentity(&m_mat1);
    D3DXMatrixIdentity(&m_mat2);
    m_e0 = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_08 = 0;
    m_114 = 0;
    m_pos2 = m_pos;
    m_ec = 3;
    m_14 = 1.0f;
    m_118 = 0;
    m_size = D3DXVECTOR2(m_0c, m_10);
    m_one = D3DXVECTOR2(1.0f, 1.0f);
    m_scale2 = D3DXVECTOR2(m_scale.x, m_scale.y);
    m_11c = 0;
}
