// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Computes the matrix of a menu element anew from position, scale, rotation and turning point where it has changed, together with those of its parents.
// NAME: XuiElement_UpdateMatrix
struct D3DXMATRIX { float m[16]; };
struct D3DXVECTOR3 { float x, y, z; };
struct D3DXQUATERNION { float x, y, z, w; };

D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* out, float sx, float sy, float sz);
D3DXMATRIX* __stdcall D3DXMatrixRotationQuaternion(D3DXMATRIX* out, const D3DXQUATERNION* q);
D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* out, float x, float y, float z);
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* out, const D3DXMATRIX* a, const D3DXMATRIX* b);

struct Node {
    char pad0[0x18];
    Node* m_firstChild;     // 0x18
    char pad1c[4];
    Node* m_next;           // 0x20
    char pad24[4];
    Node* m_parent;         // 0x28
    D3DXVECTOR3 m_pos;      // 0x2c
    D3DXVECTOR3 m_scale;    // 0x38
    D3DXQUATERNION m_rot;   // 0x44
    D3DXVECTOR3 m_pivot;    // 0x54
    D3DXMATRIX m_local;     // 0x60
    D3DXMATRIX m_world;     // 0xa0
    char padE0[0xc];
    unsigned m_flags;       // 0xec
    void UpdateHierarchy();
};

// FUNCTION: 00b891eb
void Node::UpdateHierarchy()
{
    if (m_flags & 2) {
        D3DXMATRIX scale, rot, pivotNeg, pivot, trans;
        D3DXMatrixScaling(&scale, m_scale.x, m_scale.y, m_scale.z);
        D3DXMatrixRotationQuaternion(&rot, &m_rot);
        D3DXMatrixTranslation(&pivotNeg, -m_pivot.x, -m_pivot.y, -m_pivot.z);
        D3DXMatrixTranslation(&pivot, m_pivot.x, m_pivot.y, m_pivot.z);
        D3DXMatrixTranslation(&trans, m_pos.x, m_pos.y, m_pos.z);
        D3DXMatrixMultiply(&m_local, &pivotNeg, &scale);
        D3DXMatrixMultiply(&m_local, &m_local, &rot);
        D3DXMatrixMultiply(&m_local, &m_local, &pivot);
        D3DXMatrixMultiply(&m_local, &m_local, &trans);
        m_flags &= ~2;
        if (m_parent)
            D3DXMatrixMultiply(&m_world, &m_local, &m_parent->m_world);
        else
            m_world = m_local;
        for (Node* c = m_firstChild; c; c = c->m_next) {
            c->m_flags |= 2;
            c->UpdateHierarchy();
        }
    }
}
