// STATUS: MATCH
// gaia::CinemaTrigger::vf38: stores the flag, then forwards it to every target in vec2 (slot 0xd8) and vec3
// (slot 0xdc), bracketed by Prep()/Begin() calls when set; then clears field_25 and copies the clock time.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Switches a trigger on or off with all its conditions and actions.
// NAME: gaia::Trigger::SetActive
#define _SECURE_SCL 0
#include <vector>

struct Target {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void Begin();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void Prep();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void SetA(bool b);
    virtual void SetB(bool b);
};

struct Clock { char pad_0[0x30]; double time; };
extern Clock* g_clock;

namespace gaia {
struct CinemaTrigger {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void Prep();
    char pad_8[0x1d];
    bool field_25;
    char pad_26[0xa];
    bool field_30;
    char pad_31[0x2f];
    double field_60;
    char pad_68[0x10];
    std::vector<Target*> vec0;
    std::vector<Target*> vec1;
    std::vector<Target*> vec2;
    std::vector<Target*> vec3;
    void vf38(bool b);
};

// FUNCTION: 005b56a0
void CinemaTrigger::vf38(bool b)
{
    field_30 = b;
    if (b)
        Prep();
    for (std::vector<Target*>::iterator it = vec2.begin(); it != vec2.end(); ++it) {
        if (b)
            (*it)->Prep();
        (*it)->SetA(b);
        if (b)
            (*it)->Begin();
    }
    for (std::vector<Target*>::iterator it = vec3.begin(); it != vec3.end(); ++it) {
        if (b)
            (*it)->Prep();
        (*it)->SetB(b);
        if (b)
            (*it)->Begin();
    }
    field_25 = false;
    field_60 = g_clock->time;
}
}
