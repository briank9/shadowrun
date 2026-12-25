// STATUS: MATCH
// DOES: [Network] Writes or reads a network address that may be unset: a bit that is 1 when it is unset comes first.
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
