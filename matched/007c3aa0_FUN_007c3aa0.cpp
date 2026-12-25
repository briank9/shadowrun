// STATUS: MATCH
// DOES: [Core] Fills a record with eleven given floats.
struct Floats11 {
    float v[11];
    Floats11* Init(float a0, float a1, float a2, float a3, float a4, float a5,
              float a6, float a7, float a8, float a9, float a10);
};

// FUNCTION: 007c3aa0
Floats11* Floats11::Init(float a0, float a1, float a2, float a3, float a4, float a5,
                    float a6, float a7, float a8, float a9, float a10)
{
    v[0] = a0;
    v[1] = a1;
    v[2] = a2;
    v[3] = a3;
    v[4] = a4;
    v[5] = a5;
    v[6] = a6;
    v[7] = a7;
    v[8] = a8;
    v[9] = a9;
    v[10] = a10;
    return this;
}
