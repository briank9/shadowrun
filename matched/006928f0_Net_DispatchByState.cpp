// STATUS: MATCH
void __stdcall BitStream_ReadBool(char* p);
void __stdcall Obj_CheckReadyThenReset(int p);

struct NetObj {
    int pad_0;
    int state;
    void ResetSubsystems(int p);
    void Dispatch(int p);
};

// FUNCTION: 006928f0
void NetObj::Dispatch(int p) {
    unsigned tmp;
    if (state == 2) {
        BitStream_ReadBool((char*)&tmp + 3);
        if (((char*)&tmp)[3] == 0) {
            ResetSubsystems(p);
            return;
        }
    } else {
        Obj_CheckReadyThenReset(p);
    }
}
