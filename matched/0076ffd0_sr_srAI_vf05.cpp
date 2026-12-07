// STATUS: MATCH
extern unsigned int g_019541bc;

namespace gaia {
struct MoverAI {
    void vf05();
};
}

namespace sr {
struct srAI : public gaia::MoverAI {
    void Ctor_Helper(int id, unsigned int v);
    void vf05();
};
}

// FUNCTION: 0076ffd0
void sr::srAI::vf05() {
    gaia::MoverAI::vf05();
    Ctor_Helper(0x17, g_019541bc);
    Ctor_Helper(0x18, g_019541bc);
}
