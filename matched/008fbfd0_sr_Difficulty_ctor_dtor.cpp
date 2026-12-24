// STATUS: MATCH
// DOES: [Bots] Destroys the settings of a level of difficulty.
// NAME: sr::Difficulty::~Difficulty
struct Ref {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
struct DifficultyBase {
    int pad_4[8];
    virtual ~DifficultyBase();
};
namespace sr {
struct Difficulty : DifficultyBase {
    Ref* r[24];
    virtual ~Difficulty();
};
// FUNCTION: 008fbfd0
Difficulty::~Difficulty() {
    r[0]->Release(); r[1]->Release(); r[2]->Release(); r[3]->Release();
    r[4]->Release(); r[5]->Release(); r[6]->Release(); r[7]->Release();
    r[8]->Release(); r[9]->Release(); r[10]->Release(); r[11]->Release();
    r[12]->Release(); r[13]->Release(); r[14]->Release(); r[15]->Release();
    r[16]->Release(); r[17]->Release(); r[18]->Release(); r[19]->Release();
    r[20]->Release(); r[21]->Release(); r[22]->Release(); r[23]->Release();
}
}
