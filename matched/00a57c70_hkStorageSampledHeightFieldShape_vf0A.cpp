// STATUS: MATCH (m_storage[m_xRes * z + x])
// DOES: [Physics] Returns the height at a grid point from the stored table.
// NAME: hkStorageSampledHeightFieldShape_getHeightAt
// FUNCTION: 00a57c70
struct hkStorageSampledHeightFieldShape {
    virtual float vf0A(int x, int z) const;
    unsigned char m_pad[0x0c];
    int m_xRes;
    unsigned char m_pad2[0x4c];
    const float* m_storage;
};
float hkStorageSampledHeightFieldShape::vf0A(int x, int z) const {
    return m_storage[m_xRes * z + x];
}
