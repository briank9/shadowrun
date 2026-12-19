// STATUS: PARTIAL (0.3%)
// FUNCTION: 0x0061e9c0
// FLAGS: /O2 /Gy

struct HandleEntry {
    void* ptr;
    int check;
};
extern HandleEntry g_HandleTable[];

struct ObjRef {
    char pad00[0x14];
    unsigned int m_handle; // +0x14
};

struct MidObj {
    char pad00[0x60];
    unsigned int m_handle; // +0x60
};

struct BodyObj {
    char pad00[0xc0];
    float m_mat[12]; // +0xc0
};

struct hk_0061e9c0_cls {
    char pad00[0xa0];
    int m_idA;            // +0xa0
    int m_idB;            // +0xa4
    char padA8[0x30];
    ObjRef* m_ref;        // +0xd8
    char padDc[0x3b];
    unsigned char m_flag; // +0x117

    void calcTransform(float* out, int id);
};

void hk_0061e9c0_cls::calcTransform(float* out, int id) {
    unsigned int h1 = m_ref->m_handle;
    MidObj* m = (g_HandleTable[h1 & 0xffff].check == (int)h1) ? (MidObj*)g_HandleTable[h1 & 0xffff].ptr : 0;
    unsigned int h2 = m->m_handle;
    BodyObj* b = (g_HandleTable[h2 & 0xffff].check == (int)h2) ? (BodyObj*)g_HandleTable[h2 & 0xffff].ptr : 0;

    out[0] = 1.0f; out[1] = 0.0f; out[2] = 0.0f;
    out[3] = 0.0f; out[4] = 1.0f; out[5] = 0.0f;
    out[6] = 0.0f; out[7] = 0.0f; out[8] = 1.0f;
    out[9] = 0.0f; out[10] = 0.0f; out[11] = 0.0f;

    if (!m_flag || (id != m_idA && id != m_idB)) {
        out[0] = b->m_mat[0];
        out[1] = b->m_mat[1];
        out[2] = b->m_mat[2];
        out[3] = b->m_mat[3];
        out[4] = b->m_mat[4];
        out[5] = b->m_mat[5];
        out[6] = b->m_mat[6];
        out[7] = b->m_mat[7];
        out[8] = b->m_mat[8];
        out[9] = b->m_mat[9];
        out[10] = b->m_mat[10];
        out[11] = b->m_mat[11];
    }
}
