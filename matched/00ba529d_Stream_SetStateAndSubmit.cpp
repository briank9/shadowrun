// STATUS: 17.4% first attempt

int __stdcall Obj_SetModeState(int mode);

struct Target {
    int SubmitCounters(void* s);
};

struct Stream {
    int SetStateAndSubmit(Target* p);
};

// FUNCTION: 00ba529d
int Stream::SetStateAndSubmit(Target* p)
{
    int r;
    if (p == 0) {
        r = 0x80070057;
    } else {
        r = Obj_SetModeState(1);
        if (r >= 0) {
            r = p->SubmitCounters(this);
        }
    }
    return r;
}
