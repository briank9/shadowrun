// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Image] Reads the pixel of a picture at a place given from 0 to 1 in both directions.
// NAME: XuiImage_SampleNearest
// Grid_GetValueByRowCol: clamps (u, v) to [0,1], scales by (width-1, height-1) and reads the
// 32-bit texel at row*pitch + col*4.
struct Grid {
    char* data;         // +0x0
    unsigned width;     // +0x4
    unsigned height;    // +0x8
    int pitch;          // +0xc
    int Sample(float u, float v);
};

// FUNCTION: 00ba6ae8
int Grid::Sample(float u, float v)
{
    if (u < 0.0f) u = 0.0f; else if (u > 1.0f) u = 1.0f;
    if (v < 0.0f) v = 0.0f; else if (v > 1.0f) v = 1.0f;
    int row = (int)((float)(height - 1) * v);
    int col = (int)((float)(width - 1) * u);
    return *(int*)(data + row * pitch + col * 4);
}
