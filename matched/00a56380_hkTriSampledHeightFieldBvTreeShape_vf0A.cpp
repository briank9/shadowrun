// FUNCTION: 0x00a56380
// STATUS: 2.0% (draft partial; hkTriSampledHeightFieldBvTreeShape vf0A)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct hkTriSampledHeightFieldBvTreeShape {
    char pad0[0x14];
    char* m_heightField;
    void vf0A(float* aabb, int* out);
};

void hkTriSampledHeightFieldBvTreeShape::vf0A(float* aabb, int* out) {
    float r = *(float*)(m_heightField + 0x1c);
    float nr = -r;
    int* hf = *(int**)(m_heightField + 0x18);
    float sx = *(float*)&hf[0xc], sz = *(float*)&hf[0xe];
    float ox = *(float*)&hf[0x10], oz = *(float*)&hf[0x12];
    unsigned int minX = ((unsigned int)(sx * (ox + nr + aabb[0]) + 196608.0f) >> 6) & 0xffff;
    unsigned int minZ = ((unsigned int)(sz * (oz + nr + aabb[2]) + 196608.0f) >> 6) & 0xffff;
    unsigned int maxX = ((unsigned int)(sx * (ox + r + aabb[4]) + 196608.0f) >> 6) & 0xffff;
    unsigned int maxZ = ((unsigned int)(sz * (oz + r + aabb[6]) + 196608.0f) >> 6) & 0xffff;
    unsigned int w = hf[4] - 1;
    unsigned int h = hf[5] - 1;
    if ((minX < w || maxX < w) && (minZ < h || maxZ < h)) {
        out[0] = (int)minX;
        out[1] = (int)minZ;
        out[2] = (int)maxX;
        out[3] = (int)maxZ;
    }
}
