// STATUS: MATCH
// DOES: [AI] Mission script action for a group of AI characters, part at the end of a step: kills all of them or removes them.
// NAME: gaia::Action_Encounter::FinishStep
namespace Adept {
struct AIInterface {
    int pad_0[0x50 / 4];
    bool finished;
    int pad_54;
    void vf33();
};
}

namespace gaia {
struct Action_Encounter : Adept::AIInterface {
    int mode;
    bool dispatched;

    void DispatchByMode();
    void DispatchModeInit();
    void vf33();
};

// FUNCTION: 005a9150
void Action_Encounter::vf33()
{
    AIInterface::vf33();
    if (!finished) {
        switch (mode) {
        case 3:
            if (!dispatched)
                DispatchModeInit();
            else
                finished = true;
            dispatched = true;
            break;
        case 2:
            if (!dispatched)
                DispatchByMode();
            else
                finished = true;
            dispatched = true;
            break;
        }
    }
}
}
