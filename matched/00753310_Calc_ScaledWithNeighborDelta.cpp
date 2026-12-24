// STATUS: MATCH
// DOES: [Game modes] Works out the handicap bonus of a character from the points of the player and the gap between the teams.
// NAME: sr::srGameType::GetHandicapBonus
struct Entry { char pad[0x54]; int level; };

struct Calc {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49();
    virtual void w00();
    virtual void w01();
    virtual void w02();
    virtual void w03();
    virtual void w04();
    virtual void w05();
    virtual void w06();
    virtual void w07();
    virtual void w08();
    virtual void w09();
    virtual void w0a();
    virtual void w0b();
    virtual void w0c();
    virtual void w0d();
    virtual void w0e();
    virtual void w0f();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void w14();
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual void w18();
    virtual void w19();
    virtual void w1a();
    virtual void w1b();
    virtual void w1c();
    virtual void w1d();
    virtual void w1e();
    virtual void w1f();
    virtual bool IsActive();
    char pad_4[0x330];
    int divisor;   // 0x334
    int mult;      // 0x338
    char pad_33c[0x350 - 0x33c];
    int bonus[5];  // 0x350
    Entry* Table_FindLevelEntry(void* key);
    Entry* Pool_FindMaxPriority();
    int Calc_ScaledWithNeighborDelta(char* obj);
};

// FUNCTION: 00753310
int Calc::Calc_ScaledWithNeighborDelta(char* obj)
{
    int result = 0;
    if (!IsActive())
        return 0;
    if (divisor != 0)
        result = *(int*)(obj + 0x244) / divisor * mult;
    Entry* mine = Table_FindLevelEntry(obj + 0x128);
    Entry* best = Pool_FindMaxPriority();
    if (best != 0 && best != mine) {
        int d = best->level - mine->level;
        if (d > 0) {
            d = d - 1;
            if (d > 4)
                d = 4;
            result += bonus[d];
        }
    }
    return result;
}
