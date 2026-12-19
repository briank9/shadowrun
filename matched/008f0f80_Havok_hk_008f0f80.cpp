// STATUS: 22.4%
// FUNCTION: 008f0f80
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /arch:SSE2

extern "C" float __cdecl Math_ModFloat(float x);

struct AngleSpring {
    float curX;     // +0x00
    float curY;     // +0x04
    float pad_08;   // +0x08
    float velX;     // +0x0c
    float velY;     // +0x10
    float pad_14;   // +0x14
    float tgtX;     // +0x18
    float tgtY;     // +0x1c
    float pad_20;   // +0x20
    float stiff;    // +0x24
    float damp;     // +0x28
    float maxStep;  // +0x2c

    void update(float dt);
};

void AngleSpring::update(float dt) {
    while (dt > 0.0f) {
        float step = maxStep;
        if (dt < step) {
            step = dt;
        }
        dt = (float)((double)dt - (double)step);

        float dx = Math_ModFloat(curX - tgtX);
        float dy = Math_ModFloat(curY - tgtY);

        float negStiff = -stiff;
        float accY = (float)((double)negStiff * (double)dy - (double)damp * (double)velY);
        float accX = (float)((double)negStiff * (double)dx - (double)velX * (double)damp);

        velY = (float)((double)accY * (double)step + (double)velY);
        velX = (float)((double)accX * (double)step + (double)velX);

        curY = (float)((double)velY * (double)step + (double)curY);
        curX = (float)((double)velX * (double)step + (double)curX);

        curX = Math_ModFloat(curX);
        curY = Math_ModFloat(curY);
    }
}
