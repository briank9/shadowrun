// STATUS: MATCH
// DOES: [Game modes] Enters a new state of the round, such as buy time, running or over.
// NAME: Adept::GameTypeRounds::EnterState
// Adept::GameTypeRounds::vf74: stores the state (+0xa8) and dispatches to one virtual per state (jump table);
// case 5 is written before case 4 (its block comes first).
namespace Adept {

struct GameTypeRounds {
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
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
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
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
    virtual void v3A();
    virtual void v3B();
    virtual void v3C();
    virtual void v3D();
    virtual void v3E();
    virtual void v3F();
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
    virtual void v4A();
    virtual void v4B();
    virtual void v4C();
    virtual void v4D();
    virtual void v4E();
    virtual void v4F();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void OnRound1();
    virtual void OnRound2();
    virtual void OnRound3();
    virtual void OnRound4();
    virtual void OnRound5();
    virtual void OnRound6();
    virtual void OnRound7();
    virtual void OnRound8();
    virtual void OnRound9();
    void SetState(int s);
    char pad[0xa8 - 4];
    int m_state;
};

// FUNCTION: 0051d780
void GameTypeRounds::SetState(int s)
{
    m_state = s;
    switch (s) {
    case 1: OnRound1(); return;
    case 2: OnRound2(); return;
    case 3: OnRound3(); return;
    case 5: OnRound5(); return;
    case 4: OnRound4(); return;
    case 6: OnRound6(); return;
    case 7: OnRound7(); return;
    case 8: OnRound8(); return;
    case 9: OnRound9(); return;
    }
}

}
