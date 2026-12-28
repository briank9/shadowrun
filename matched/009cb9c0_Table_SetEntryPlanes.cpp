// STATUS: MATCH
// FUNCTION: 009cb9c0
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores place, speed and direction of one of the 8 listeners, makes its axes exactly right-angled and works out its rotation matrix.
// NAME: Wwise::Listeners_SetPosition
// COMPILER: 1310

struct AkVector {
    float X;
    float Y;
    float Z;
};

struct AkListenerPosition {
    AkVector OrientationFront;
    AkVector OrientationTop;
    AkVector Position;
    AkVector Velocity;
};

struct AkListenerData {
    AkVector OrientationFront;
    AkVector OrientationTop;
    AkVector Position;
    AkVector Velocity;
    unsigned char pad30[0x1c];
    float Matrix[9];
    unsigned char pad70[8];
};

extern AkListenerData g_listeners[8]; // 0x195b048
extern float g_baseMat[9];            // 0x1106fe0

extern float __cdecl Math_Dot3(const AkVector* a, const AkVector* b);
extern void __cdecl Vec3_Normalize(AkVector* v);
extern AkVector __cdecl Vec3_Cross(const AkVector* a, const AkVector* b);
extern void __cdecl Mat3_Multiply(const float* a, const float* b, float* out);

int __cdecl Table_SetEntryPlanes(unsigned int uIdx, const AkListenerPosition* pPos) {
    if (uIdx >= 8) {
        return 0x1f;
    }

    AkListenerData* pListener = &g_listeners[uIdx];

    AkVector front = pPos->OrientationFront;
    AkVector top = pPos->OrientationTop;
    pListener->Position = pPos->Position;
    pListener->Velocity = pPos->Velocity;

    float fDot = Math_Dot3(&front, &top);
    front.X -= top.X * fDot;
    front.Y -= top.Y * fDot;
    front.Z -= top.Z * fDot;

    Vec3_Normalize(&front);
    Vec3_Normalize(&top);

    pListener->OrientationFront = front;
    pListener->OrientationTop = top;

    AkVector right = Vec3_Cross(&top, &front);

    float mat[9];
    mat[0] = right.X;
    mat[1] = right.Y;
    mat[2] = right.Z;
    mat[3] = pListener->OrientationTop.X;
    mat[4] = pListener->OrientationTop.Y;
    mat[5] = pListener->OrientationTop.Z;
    mat[6] = pListener->OrientationFront.X;
    mat[7] = pListener->OrientationFront.Y;
    mat[8] = pListener->OrientationFront.Z;

    Mat3_Multiply(g_baseMat, mat, pListener->Matrix);
    return 1;
}
