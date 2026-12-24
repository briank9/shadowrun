// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Math] Returns the matrix for no movement and no rotation.
// NAME: Matrix4x3_Identity
extern unsigned int g_identInitFlags;
extern float g_identMatrix[12];

// FUNCTION: 005451f0
float* Mat3x4_GetIdentitySingleton()
{
    if ((g_identInitFlags & 1) == 0) {
        g_identInitFlags |= 1;
        g_identMatrix[0] = 1.0f;
        g_identMatrix[1] = 0.0f;
        g_identMatrix[2] = 0.0f;
        g_identMatrix[3] = 0.0f;
        g_identMatrix[4] = 1.0f;
        g_identMatrix[5] = 0.0f;
        g_identMatrix[6] = 0.0f;
        g_identMatrix[7] = 0.0f;
        g_identMatrix[8] = 1.0f;
        g_identMatrix[9] = 0.0f;
        g_identMatrix[10] = 0.0f;
        g_identMatrix[11] = 0.0f;
    }
    return g_identMatrix;
}
