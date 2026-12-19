// FUNCTION: 00b53e50
// NAME: hkReorientAction::vf02
// SIZE: 1758
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkReorientAction {
    char pad_00[0x18];
    float* m_body;
    char pad_1c[0x14];
    float m_rotationAxis[4];
    virtual void vf02(int param_1);
};

void hkReorientAction::vf02(int param_1) {
    (void)param_1;
    float* b = m_body;
    float w = b[0x12c / 4];
    float ww = w * w;
    float qx = b[0x120 / 4], qy = b[0x124 / 4], qz = b[0x128 / 4];
    float ax = m_rotationAxis[0], ay = m_rotationAxis[1], az = m_rotationAxis[2];
    float dot = qz * az + qy * ay + ax * qx;
    float rx = ((qy * az - qz * ay) * w + dot * qx + ax * (ww - 0.5f)) * 2.0f;
    float ry = ((ax * qz - az * qx) * w + qy * dot + (ww - 0.5f) * ay) * 2.0f;
    float rz = (w * (ay * qx - ax * qy) + dot * qz + (ww - 0.5f) * az) * 2.0f;
    (void)rx; (void)ry; (void)rz;
}
