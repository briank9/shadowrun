// STATUS: MATCH
namespace sr {
struct srPlatoon {
    void vf32_base();
    void UpdateLink();
    bool vf32();
};
}

// FUNCTION: 00846b60
bool sr::srPlatoon::vf32() {
    vf32_base();
    bool c = ((bool (__thiscall*)(srPlatoon*))((*(void***)this)[0x108 / 4]))(this);
    if (c) {
        UpdateLink();
    }
    return true;
}
