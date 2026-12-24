// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Bots] Returns one of the 24 values by which a level of difficulty makes opponents better or worse.
// NAME: sr::Difficulty::GetValue
struct LerpF {
    float ModeBlendFloat(float t);
};
extern const float g_half; // 0.5f at 0xf1af88

namespace gaia {
struct Difficulty {
    virtual float vf0E(int i);
    char pad4[0x20];
};
}

namespace sr {
struct Difficulty : gaia::Difficulty {
    LerpF* curves[24];
    virtual float vf0E(int i);
};

// FUNCTION: 008fc120
float Difficulty::vf0E(int i)
{
    switch (i) {
    case 5: return curves[0]->ModeBlendFloat(g_half);
    case 6: return curves[1]->ModeBlendFloat(g_half);
    case 7: return curves[2]->ModeBlendFloat(g_half);
    case 8: return curves[3]->ModeBlendFloat(g_half);
    case 9: return curves[4]->ModeBlendFloat(g_half);
    case 10: return curves[5]->ModeBlendFloat(g_half);
    case 11: return curves[6]->ModeBlendFloat(g_half);
    case 12: return curves[7]->ModeBlendFloat(g_half);
    case 13: return curves[8]->ModeBlendFloat(g_half);
    case 14: return curves[9]->ModeBlendFloat(g_half);
    case 15: return curves[10]->ModeBlendFloat(g_half);
    case 16: return curves[11]->ModeBlendFloat(g_half);
    case 17: return curves[12]->ModeBlendFloat(g_half);
    case 18: return curves[13]->ModeBlendFloat(g_half);
    case 19: return curves[14]->ModeBlendFloat(g_half);
    case 20: return curves[15]->ModeBlendFloat(g_half);
    case 21: return curves[16]->ModeBlendFloat(g_half);
    case 22: return curves[17]->ModeBlendFloat(g_half);
    case 23: return curves[18]->ModeBlendFloat(g_half);
    case 24: return curves[19]->ModeBlendFloat(g_half);
    case 25: return curves[20]->ModeBlendFloat(g_half);
    case 26: return curves[21]->ModeBlendFloat(g_half);
    case 27: return curves[22]->ModeBlendFloat(g_half);
    case 28: return curves[23]->ModeBlendFloat(g_half);
    }
    return gaia::Difficulty::vf0E(i);
}
}
