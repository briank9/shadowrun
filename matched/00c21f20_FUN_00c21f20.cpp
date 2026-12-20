// STATUS: 2.0% 6x6 block Gauss-Jordan matrix inverse under Havok /GS- (3 versions tested)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

__declspec(align(16)) struct hkVec4 {
    float x, y, z, w;
};

struct hkMat6 {
    hkVec4 rows[2][2][3]; // Wait: 0xC0 = 192B = 4 * 3 * 16B (2x2 blocks of 3x4)
    void __thiscall Invert(const hkMat6& src);
};

// FUNCTION: 00c21f20
void __thiscall hkMat6::Invert(const hkMat6& src) {
    __declspec(align(16)) hkMat6 m;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            for (int r = 0; r < 3; ++r) {
                m.rows[i][j][r].x = src.rows[i][j][r].x;
                m.rows[i][j][r].y = src.rows[i][j][r].y;
                m.rows[i][j][r].z = src.rows[i][j][r].z;
                m.rows[i][j][r].w = src.rows[i][j][r].w;
            }
        }
    }
    // Set this = identity (2x2 block identity of 3x3 submatrices)
    for (int b = 0; b < 2; ++b) {
        for (int c = 0; c < 2; ++c) {
            for (int r = 0; r < 3; ++r) {
                rows[b][c][r].x = 0.0f;
                rows[b][c][r].y = 0.0f;
                rows[b][c][r].z = 0.0f;
                rows[b][c][r].w = 0.0f;
            }
        }
        rows[b][b][0].x = 1.0f;
        rows[b][b][1].y = 1.0f;
        rows[b][b][2].z = 1.0f;
    }
    // Gauss-Jordan elimination over 2 blocks x 3 rows
    for (int bi = 0; bi < 2; ++bi) {
        for (int ri = 0; ri < 3; ++ri) {
            float pivot = (&m.rows[bi][bi][ri].x)[ri];
            float inv = 1.0f / pivot;
            for (int bj = 0; bj < 2; ++bj) {
                m.rows[bi][bj][ri].x *= inv;
                m.rows[bi][bj][ri].y *= inv;
                m.rows[bi][bj][ri].z *= inv;
                m.rows[bi][bj][ri].w *= inv;
                rows[bi][bj][ri].x *= inv;
                rows[bi][bj][ri].y *= inv;
                rows[bi][bj][ri].z *= inv;
                rows[bi][bj][ri].w *= inv;
            }
            for (int bo = 0; bo < 2; ++bo) {
                for (int ro = 0; ro < 3; ++ro) {
                    if (bo == bi && ro == ri) continue;
                    float f = -(&m.rows[bo][bi][ro].x)[ri];
                    for (int bj = 0; bj < 2; ++bj) {
                        m.rows[bo][bj][ro].x += f * m.rows[bi][bj][ri].x;
                        m.rows[bo][bj][ro].y += f * m.rows[bi][bj][ri].y;
                        m.rows[bo][bj][ro].z += f * m.rows[bi][bj][ri].z;
                        m.rows[bo][bj][ro].w += f * m.rows[bi][bj][ri].w;
                        rows[bo][bj][ro].x += f * rows[bi][bj][ri].x;
                        rows[bo][bj][ro].y += f * rows[bi][bj][ri].y;
                        rows[bo][bj][ro].z += f * rows[bi][bj][ri].z;
                        rows[bo][bj][ro].w += f * rows[bi][bj][ri].w;
                    }
                }
            }
        }
    }
}
