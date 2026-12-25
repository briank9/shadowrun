// STATUS: MATCH
// NAME: sr::VisionModel::~VisionModel
// DOES: [Tech] Destroys the settings of the tech item Enhanced Vision with its textures and effects.
struct TableRef {
    unsigned h;
    ~TableRef();            // 0x40155f
};

namespace sr {
struct TechModel {
    char pad_4[0x134];
    virtual ~TechModel();   // 0x7e44c0
};

struct VisionModel : TechModel {
    TableRef r0, r1, r2, r3, r4, r5, r6, r7, r8, r9;   // +0x138..+0x15c
    virtual ~VisionModel();
};

// FUNCTION: 007e0be0
VisionModel::~VisionModel() {
}
}
