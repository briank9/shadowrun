// STATUS: MATCH
// DOES: [Animation] Sets how strongly a hand or foot is pulled to its target and notes whether the pull grows or fades.
// NAME: Adept::IKSite::SetWeight
namespace Adept {

struct IKSite {
    virtual void vf00();
    int pad_4[19];
    float value;   // 0x50
    int pad_54[3];
    int state;     // 0x60
    void vf0E(float t);
};

// FUNCTION: 00528200
void IKSite::vf0E(float t)
{
    float v = (float)(1.0 - t);
    if (v == 1.0f)
        state = 2;
    else if (v == 0.0f)
        state = 0;
    else if ((double)v > (double)value)
        state = 1;
    else if ((double)v < (double)value)
        state = 3;
    value = v;
    if (v < 0.0f)
        v = 0.0f;
    else if (v > 1.0f)
        v = 1.0f;
    value = v;
}

}
