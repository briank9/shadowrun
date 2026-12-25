// STATUS: MATCH
// NAME: sr::srMissCineCoreAI::srMissCineCoreAI
// DOES: [AI] Creates the AI core for scenes of a mission.
#include <vector>

struct BaseAI {
    BaseAI(void*);
    virtual ~BaseAI();
    char pad[0x36c];
};
typedef std::vector<int> Array;
struct srMissCineCoreAI : BaseAI {
    Array first, second;
    srMissCineCoreAI(void*);
    ~srMissCineCoreAI();
};

// FUNCTION: 0089e140
srMissCineCoreAI::srMissCineCoreAI(void* owner) : BaseAI(owner)
{
}
