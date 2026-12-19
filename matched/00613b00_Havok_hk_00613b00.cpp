// FUNCTION: 0x00613b00
// STATUS: 0.6% (draft partial; Havok hk_00613b00 (2193B))
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void Table_LookupByKeyWord3();
int Handle_ResolveObject();
void Mat34_InvertRigid(float* out, int src);

struct hk_00613b00_obj {
    char pad0[0x20];
    char m_active;
    char pad1[3];
    int m_count;
    int pad2;
    int* m_ids;
    int pad3;
    int* m_indices;
    void fn(float* m, char useDt, float dt);
};

void hk_00613b00_obj::fn(float* m, char useDt, float dt) {
    if (m_count == 0 || !m_active) return;
    Table_LookupByKeyWord3();
    int obj = Handle_ResolveObject();
    float inv[12];
    Mat34_InvertRigid(inv, obj + 0x90);
    float combined[12];
    combined[0] = inv[0]*m[0] + inv[1]*m[3] + inv[2]*m[6];
    combined[3] = inv[3]*m[0] + inv[4]*m[3] + inv[5]*m[6];
    combined[6] = inv[6]*m[0] + inv[7]*m[3] + inv[8]*m[6];
    combined[9] = inv[9]*m[0] + inv[10]*m[3] + inv[11]*m[6] + m[9];
    combined[1] = inv[0]*m[1] + inv[1]*m[4] + inv[2]*m[7];
    combined[4] = inv[3]*m[1] + inv[4]*m[4] + inv[5]*m[7];
    combined[7] = inv[6]*m[1] + inv[7]*m[4] + inv[8]*m[7];
    combined[10] = inv[9]*m[1] + inv[10]*m[4] + inv[11]*m[7] + m[10];
    combined[2] = inv[0]*m[2] + inv[1]*m[5] + inv[2]*m[8];
    combined[5] = inv[3]*m[2] + inv[4]*m[5] + inv[5]*m[8];
    combined[8] = inv[6]*m[2] + inv[7]*m[5] + inv[8]*m[8];
    combined[11] = inv[9]*m[2] + inv[10]*m[5] + inv[11]*m[8] + m[11];
    float invDt = useDt ? (1.0f / dt) : 0.0f;
    (void)invDt;
    for (int i = 0; i < m_count; ++i) {
        int id = m_ids[i];
        float* src = (float*)(m_indices[i] * 0x30 + *(int*)(obj + 0x250));
        (void)id;
        float r0 = combined[0]*src[0] + combined[3]*src[1] + combined[6]*src[2];
        float r1 = combined[0]*src[3] + combined[3]*src[4] + combined[6]*src[5];
        float r2 = combined[0]*src[6] + combined[3]*src[7] + combined[6]*src[8];
        (void)(r0 + r1 + r2);
    }
}
