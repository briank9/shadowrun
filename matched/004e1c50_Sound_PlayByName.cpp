// STATUS: MATCH
// DOES: [Audio] Plays the first of a list of named sounds; the others follow when it ends.
// NAME: Adept::WSoundManager::PlaySoundList
int Str_FormatW(wchar_t* buf, int count, const wchar_t* fmt, ...);   // 0x4db670
struct SoundDesc {
    const wchar_t* name;
};
struct SoundInstance {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Release();     // 0x1c
    void Init(int owner, SoundDesc* desc);   // 0x4e5130
};
SoundInstance* SoundInstance_Create(int type);   // 0x4e4fd0
struct SoundSystem {
    char pad_0[0xd];
    bool enabled;   // 0x0d
    int RegisterGameObj();                                                         // 0x4dfd00
    bool PostEvent(const wchar_t* ev, const wchar_t* name, SoundInstance* inst, int id); // 0x4da2d0
    void UnregisterGameObj(int id);                                                // 0x4e0eb0
    SoundInstance* PlayByName(int owner, SoundDesc* desc);
};

// FUNCTION: 004e1c50
SoundInstance* SoundSystem::PlayByName(int owner, SoundDesc* desc) {
    wchar_t buf[0x200];
    SoundInstance* inst = 0;
    if (owner == 0 || desc == 0) return 0;
    Str_FormatW(buf, 0x1ff, L"Play_%s", desc->name);
    buf[0x1ff] = 0;
    if (enabled) {
        inst = SoundInstance_Create(4);
        int id = RegisterGameObj();
        if (id != -1) {
            inst->Init(owner, desc);
            if (PostEvent(buf, desc->name, inst, id)) goto done;
            UnregisterGameObj(id);
        }
        inst->Release();
        return 0;
    }
done:
    return inst;
}
