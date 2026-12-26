// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Reads the height, the normal and the triangle number at a point of a height field; each square is two triangles.
// NAME: hkSampledHeightField_getHeightAndNormal_00a6e7e0

struct hkBool {
    char m_bool;
    operator bool() const { return m_bool != 0; }
};

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkpSampledHeightFieldShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual float getHeightAt(int x, int z) const;       // +0x28
    virtual hkBool getTriangleFlip() const;              // +0x2c

    // FUNCTION: 00a6e7e0
    void getHeightAndNormal(int x, int z, float subX, float subZ, hkVector4& normalOut, float& heightOut, int& triOut) const;
};

void hkpSampledHeightFieldShape::getHeightAndNormal(int x, int z, float subX, float subZ, hkVector4& normalOut, float& heightOut, int& triOut) const {
    normalOut.x = 1.0f;
    normalOut.y = 1.0f;
    normalOut.z = 1.0f;
    normalOut.w = 1.0f;

    if (getTriangleFlip()) {
        float h00 = getHeightAt(x, z);
        float h11 = getHeightAt(x + 1, z + 1);
        if (subX > subZ) {
            float h10 = getHeightAt(x + 1, z);
            float dx = h10 - h00;
            float dz = h11 - h10;
            heightOut = h00 + subZ * dz + subX * dx;
            normalOut.x = -dx;
            normalOut.z = -dz;
            triOut = 1;
        } else {
            float h01 = getHeightAt(x, z + 1);
            float dx = h11 - h01;
            float dz = h01 - h00;
            heightOut = h00 + subZ * dz + subX * dx;
            normalOut.x = -dx;
            normalOut.z = -dz;
            triOut = 0;
        }
    } else {
        float h10 = getHeightAt(x + 1, z);
        float h01 = getHeightAt(x, z + 1);
        if (subX + subZ > 1.0) {
            float h11 = getHeightAt(x + 1, z + 1);
            float dx = h11 - h01;
            float dz = h11 - h10;
            heightOut = h10 + subZ * dz + (subX - 1.0) * dx;
            normalOut.x = -dx;
            normalOut.z = -dz;
            triOut = 1;
        } else {
            float h00 = getHeightAt(x, z);
            float dx = h10 - h00;
            float dz = h01 - h00;
            heightOut = h00 + subZ * dz + subX * dx;
            normalOut.x = -dx;
            normalOut.z = -dz;
            triOut = 0;
        }
    }
}
