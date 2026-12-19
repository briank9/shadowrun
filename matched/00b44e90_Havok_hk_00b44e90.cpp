// FUNCTION: 0x00b44e90
// STATUS: 0.0% (draft partial; Havok hk_00b44e90 (2287B))
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct hk_00b44e90_obj {
    float m_vec[4];
    void fn(int* list, float* out, float* defPose, int skeleton);
};

void hk_00b44e90_obj::fn(int* list, float* out, float* defPose, int skeleton) {
    int count = list[0];
    short* indices = (short*)list[2];
    for (int i = 0; i < count; ++i) {
        int idx = indices[i];
        float* pose = (idx < 0) ? defPose : (float*)(idx * 0x60 + 0x30 + skeleton);
        float w = pose[7];
        float* q = pose + 4;
        float ww = w * w - 0.5f;
        float dot = q[2] * m_vec[2] + m_vec[0] * q[0] + q[1] * m_vec[1];
        float cx = q[1] * m_vec[2] - q[2] * m_vec[1];
        float cy = q[2] * m_vec[0] - m_vec[2] * q[0];
        float cz = q[0] * m_vec[1] - q[1] * m_vec[0];
        out[0] = (cx * w + m_vec[0] * ww + dot * q[0]) * 2.0f + pose[0];
        out[1] = (cy * w + m_vec[1] * ww + dot * q[1]) * 2.0f + pose[1];
        out[2] = (cz * w + m_vec[2] * ww + dot * q[2]) * 2.0f + pose[2];
        out += 4;
    }
}
