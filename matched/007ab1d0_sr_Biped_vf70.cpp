// STATUS: MATCH
// DOES: [Combat] Probably: Raises or lowers the skin hardening of a character (0 to 1) when he is hit; raising it costs essence and shows an effect.
// NAME: sr::Biped::ChangeHardening
#include <math.h>
#pragma intrinsic(fabs)

struct Obj {
    char pad_0[0x480];
    char f480[0x1f0];
    float f670;
    float pad_674;
    float f678;
    char pad_67c[0x18];
    float f694;
    char pad_698[0x14];
    float f6ac;
};

struct Params {
    char pad_0[0x34];
    float f34;
    float f38;
};

bool __stdcall Class_CheckThresholdActive(Obj* o);
extern const float g_eps;

inline float Clamp(float x, float lo, float hi)
{
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}

struct BipedBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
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
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual bool Try2c0(float v, int a, int b);
};

struct Biped : BipedBase {
    char pad_4[0x894];
    float f898;
    float f89c;
    float f8a0;
    float pad_8a4;
    float f8a8;
    float f8ac;
    void Anim_LerpAndApplyVec4(Obj* o);
    bool vf7B_dup(Obj* o);
    bool Player_IsActiveFlag(Obj* o);
    void Sub7ab080(void* p);
    void vf70(Obj* o, Params* p);
};

// FUNCTION: 007ab1d0
void Biped::vf70(Obj* o, Params* p)
{
    if (!Class_CheckThresholdActive(o))
        return;
    if (p->f34 < 0.0f) {
        f8a0 = p->f34 + f8a0;
        f8a0 = Clamp(f8a0, 0.0f, 1.0f);
        Anim_LerpAndApplyVec4(o);
    } else if (p->f34 > 0.0f) {
        float s = fabsf(p->f34) * o->f670;
        if (vf7B_dup(o) && Try2c0(s, 1, 1)) {
            float old = f8a0;
            f89c = o->f678;
            f8a0 += p->f34;
            f8a0 = f8a0 < 0.0f ? 0.0f : (f8a0 > 1.0f ? 1.0f : f8a0);
            Anim_LerpAndApplyVec4(o);
            if (f898 <= 0.0f && !(fabsf(old - f8a0) <= g_eps)) {
                Sub7ab080(o->f480);
                f898 = o->f694;
            }
        }
    }
    if (p->f38 != 0.0f && Player_IsActiveFlag(o)) {
        f8a8 = o->f6ac;
        f8ac += p->f38;
    }
}
