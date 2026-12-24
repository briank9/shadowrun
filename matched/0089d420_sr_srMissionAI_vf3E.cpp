// STATUS: MATCH
// DOES: [AI] Probably: starts the mission script and enters it as the current one of the mission.
// NAME: sr::srMissionAI::Start
namespace sr {
class srCinemaAI {
public:
    int pad_0;
    void vf3E();
};

class srMissionAI : public srCinemaAI {
public:
    int f4;
    void vf3E();
};
}

extern char* g_01279348;

// FUNCTION: 0089d420
void sr::srMissionAI::vf3E()
{
    srCinemaAI::vf3E();
    char* g = g_01279348;
    if (this != 0) {
        *(int*)(g + 0x170) = this->f4;
        return;
    }
    *(int*)(g + 0x170) = 0;
}
