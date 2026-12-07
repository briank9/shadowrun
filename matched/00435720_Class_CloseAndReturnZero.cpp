// STATUS: 0%
void Wrap_PairStoreInvoke(void* p);
void Init_ThreeStageSequenceB();
struct Cls {
    int pad_0;
    void* ptr4;
    int CloseAndReturnZero();
};

// FUNCTION: 00435720
int Cls::CloseAndReturnZero() {
    Wrap_PairStoreInvoke(ptr4);
    Init_ThreeStageSequenceB();
    return 0;
}
