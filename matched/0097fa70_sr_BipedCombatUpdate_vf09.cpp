// STATUS: MATCH
// DOES: [Network] Takes over the fighting state of a character from the network, such as the weapon in use and shooting.
// NAME: sr::BipedCombatUpdate::Apply
struct Handle {
    void* Get();
    void* Get2();
    int d;
};

struct Target {
    void UpdateFlag(int v);
    void UpdateCam(unsigned char v);
};

struct Slot {
    Target* Lookup();
};

struct Biped {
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
    virtual bool IsDead();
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
    virtual void OnFlag();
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
    virtual unsigned char CurSlot();
    virtual void v155();
    virtual void v156();
    virtual void SetSlot(unsigned char s, int f);
    char pad_4[0x350];
    Handle* h354;
    int pad_358;
    Handle* h35c;
    int pad_360;
    int idx364;
    char pad_368[0x494];
    Handle* h7fc;
    void SetCached984(float v);
    bool CheckSlot(unsigned char s);
    bool IsNotMode7();
    void SetFlags(unsigned char a, unsigned char b, unsigned char c);
    void Event(void* a, void* b, void* c, unsigned char d, unsigned char e);
    void Anim(void* a, void* b, unsigned char c);
    void Apply(void* a, void* b, unsigned char c);
    Slot* GetCur();
};

struct Msg { char pad[0x64]; int idx; };

float Lerp_ByBitFraction(unsigned v, float a, float b, int bits, int f);

struct BipedCombatUpdate {
    char pad_0[0x278];
    unsigned f278;
    unsigned char f27c;
    unsigned char f27d;
    unsigned char f27e;
    unsigned char f27f;
    unsigned char f280;
    unsigned char f281;
    unsigned char f282;
    unsigned char f283;
    unsigned char f284;
    unsigned char f285;
    unsigned char f286;
    unsigned char pad_287;
    unsigned char f288;
    unsigned char f289[1];
    Biped* GetBiped();
    void vf09(Msg* m);
};

// FUNCTION: 0097fa70
void BipedCombatUpdate::vf09(Msg* m)
{
    Biped* b = GetBiped();
    if (b->IsDead())
        return;
    if (f27d == 0) {
        if (f289[m->idx])
            b->SetCached984(Lerp_ByBitFraction(f278, 0.0f, 1.0f, 4, 0));
                if (f27c != b->CurSlot() && b->CheckSlot(f27c))
            b->SetSlot(f27c, 0);
        if (!f288) {
            if (f27e)
                f288 = 1;
        } else if (!f27e) {
            f288 = 0;
        } else {
            f27e = 0;
        }
        if (f27c == b->CurSlot() && !b->IsNotMode7()) {
            b->SetFlags(f27e, f27f, f280);
            void* h1 = b->h35c[b->idx364].Get();
            void* h2 = b->h7fc[b->idx364].Get();
            void* h3 = b->h354[b->idx364].Get2();
            b->Event(h1, h2, h3, f281, f282);
            b->Anim(h1, h2, f283);
            b->Apply(h1, h2, f284);
        }
        Slot* sl = b->GetCur();
        if (sl) {
            Target* t = sl->Lookup();
            if (t) {
                if (!f285) {
                    b->GetCur();
                    t->UpdateFlag(0);
                }
                t->UpdateCam(f286);
            }
        }
    } else {
        b->OnFlag();
    }
}
