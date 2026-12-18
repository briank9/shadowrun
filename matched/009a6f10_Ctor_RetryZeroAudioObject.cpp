// STATUS: MATCH
// Wwise::Ctor_RetryZeroAudioObject
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct SubObj {
    int pad[38];
    int Init();
};

struct Parent {
    int pad[7];
    SubObj sub[5];

    void InitAll();
};

// FUNCTION: 009a6f10
void Parent::InitAll() {
    if (sub[0].Init() == 1) {
        if (sub[1].Init() == 1) {
            if (sub[2].Init() == 1) {
                if (sub[3].Init() == 1) {
                    sub[4].Init();
                }
            }
        }
    }
}
