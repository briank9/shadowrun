// STATUS: 93.1% (obj loaded into eax, original uses ecx for it and eax for the lea)
void __stdcall Obj_InitZeroAndCall(int* p);
void __stdcall Wrap_BitstreamWriteBits_0062eb10(int* p);

struct NetObj {
    char pad_0[4];
    int type;
};

struct NetHolder {
    NetObj* obj;
    void Reset();
};

// FUNCTION: 00670740
void NetHolder::Reset()
{
    int local = 0;
    if (obj->type == 2) {
        Obj_InitZeroAndCall(&local);
        obj = 0;
        return;
    }
    Wrap_BitstreamWriteBits_0062eb10(&local);
    obj = 0;
}
