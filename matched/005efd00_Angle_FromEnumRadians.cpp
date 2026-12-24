// STATUS: MATCH
// DOES: [Math] Returns the angle of one of the eight directions of the AI map.
// NAME: Direction8_ToAngle
struct AngleEnum {
    int value;
    void ToRadians(float* out);
};

// FUNCTION: 005efd00
void AngleEnum::ToRadians(float* out)
{
    int v = value;
    *out = 0.0f;
    switch (v) {
    case 0:
    case 8:
        *out = 0.0f;
        break;
    case 1: *out = 0.78539819f; break;
    case 2: *out = 1.5707964f; break;
    case 3: *out = 2.3561945f; break;
    case 4: *out = 3.1415927f; break;
    case 5: *out = 3.926991f; break;
    case 6: *out = 4.712389f; break;
    case 7: *out = 5.4977875f; break;
    }
}
