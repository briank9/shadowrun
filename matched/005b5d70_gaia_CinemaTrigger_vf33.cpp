// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Finishes a step of a trigger: lets its running actions and its conditions finish.
// NAME: gaia::Trigger::FinishStep
#define _SECURE_SCL 0
#include <vector>

struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50();
    virtual void Release();   // slot 0xcc
};

namespace Adept {
struct AIInterface {
    void vf33();
};
}

namespace gaia {
struct CinemaTrigger : Adept::AIInterface {
    char pad_0[0x78];
    std::vector<Target*> vec0;
    char pad_88[0x10];
    std::vector<Target*> vec2;
    void vf33();
};

// FUNCTION: 005b5d70
void CinemaTrigger::vf33()
{
    Adept::AIInterface::vf33();
    for (std::vector<Target*>::iterator it = vec0.begin(); it != vec0.end(); ++it)
        (*it)->Release();
    vec0.clear();
    for (std::vector<Target*>::iterator it = vec2.begin(); it != vec2.end(); ++it)
        (*it)->Release();
}
}
