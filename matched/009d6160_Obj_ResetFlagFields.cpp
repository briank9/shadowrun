// STATUS: MATCH
// Wwise::Obj_ResetFlagFields
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets a sound that is read from a file end after the present pass, and tells the stream that there is no loop any more.
// NAME: Wwise::SourceStream_StopLooping

struct Info {
    int f0, f4, f8, fc, f10;
};

struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void GetInfo(Info& out);
    virtual void SetInfo(Info& in);
};

struct Obj {
    int pad[8];
    unsigned short flag;
    Sub* sub;

    void Reset();
};

// FUNCTION: 009d6160
void Obj::Reset() {
    flag = 1;
    if (sub) {
        Info info;
        sub->GetInfo(info);
        info.f8 = 0;
        sub->SetInfo(info);
    }
}
