// STATUS: MATCH
// DOES: [AI] Changes the mood of an AI and lets the character react when mood 2 begins.
// NAME: sr::srAIEmotion::SetMode
struct Manager {
    void SetParams(int, int, int, float, float);
};

struct Owner {
    char pad[0x1d8];
    Manager* manager;
};

namespace gaia {
struct AIEmotion {
    virtual void vf00();
    Owner* owner;
    char pad[0x24 - 8];
    unsigned mode;
    void vf05(unsigned newMode, int arg);
};
}

namespace sr {
struct srAIEmotion : gaia::AIEmotion {
    void vf05(unsigned newMode, int arg);
};

// FUNCTION: 00959130
void srAIEmotion::vf05(unsigned newMode, int arg) {
    if (mode != newMode) {
        switch (newMode) {
        case 2:
            owner->manager->SetParams(0xb, 3, 1, 1.0f, 1.0f);
            break;
        }
    }
    gaia::AIEmotion::vf05(newMode, arg);
}
}
