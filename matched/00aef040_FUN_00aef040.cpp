// STATUS: PARTIAL (0.5%)
// FUNCTION: 0x00aef040
// FLAGS: /O2 /Gy

struct GridBoxArray {
    unsigned int m_count;
    float* m_data;
};

struct GridParams {
    char pad00[0x1c];
    float m_cellSize; // +0x1c
    int m_field20;    // +0x20
};

struct GridBuilder {
    void* m_owner;    // +0x00
    char pad04[0x0c];
    float m_invCell;  // +0x10
    char pad14[0x1c];
    int m_field30;    // +0x30
    char pad34[0x0c];
    float m_grid[64]; // +0x40

    void build(GridParams* params, GridBoxArray* boxes, void* owner, int arg4);
};

void GridBuilder::build(GridParams* params, GridBoxArray* boxes, void* owner, int arg4) {
    m_owner = owner;
    float invCell = 1.0f / params->m_cellSize;
    m_invCell = invCell;
    m_field30 = 0;

    unsigned int n = boxes->m_count;
    float* src = boxes->m_data;
    float* dst = m_grid;
    float scale = invCell * 16777216.0f;
    (void)scale;

    for (unsigned int i = 0; i < (n & 0xfffffffc); i += 4) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        dst[6] = src[6];
        dst[7] = src[7];
        dst[8] = src[8];
        dst[9] = src[9];
        dst[10] = src[10];
        dst[11] = src[11];
        dst[12] = src[12];
        dst[13] = src[13];
        dst[14] = src[14];
        dst[15] = src[15];
        src += 16;
        dst += 16;
    }
}
