// STATUS: MATCH
namespace gaia {
struct AIEntity {
    void vf05();
};
}

namespace sr {
struct srAIEntity : gaia::AIEntity {
    char pad_0[0x1d0];
    unsigned int handle;
    void vf05();
};
}

// FUNCTION: 00952f30
void sr::srAIEntity::vf05()
{
    gaia::AIEntity::vf05();
    handle = 0;
}
