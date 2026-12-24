// STATUS: MATCH
// DOES: [Game modes] Returns no while the scores are shown or the map data has a certain switch on, otherwise yes.
// NAME: sr::srGameType::IsScoreStateInactive
struct GameTypeRet {
    char pad_0[0x1f1];
    char flag;
};
namespace sr {
struct srGameType {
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
    virtual GameTypeRet* v64();
    bool vf93(int unused);
    char pad_4[0xa8 - 4];
    int state;
};
}

// FUNCTION: 00752050
bool sr::srGameType::vf93(int unused) {
    GameTypeRet* r = v64();
    if (r->flag != 0) return false;
    return state != 7 ? true : false;
}
