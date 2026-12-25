// STATUS: MATCH
// DOES: [AI] Creates something that the AI can notice, such as a noise, and sets it to its start values.
namespace gaia {
struct AIStimulus {
    virtual ~AIStimulus();
    virtual void vf01();
    AIStimulus(unsigned);
    char reserved[0x64];
};
}
namespace sr {
struct srAIStimulus : gaia::AIStimulus {
    virtual ~srAIStimulus();
    bool flag;
    float time;
    srAIStimulus(unsigned);
};

// FUNCTION: 00958dd0
srAIStimulus::srAIStimulus(unsigned arg)
    : AIStimulus(arg), flag(false), time(-10.0f) {
    AIStimulus::vf01();
}
}
