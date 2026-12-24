// STATUS: MATCH
// DOES: [Animation] Saves an attachment point for effects.
// NAME: Adept::EventSite::Save
namespace Adept {
struct Stream {
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void Write(const void*, unsigned) = 0;
};
struct Version {
    int major, minor, build, patch;
};
struct Site {
    char data[16];
    void Save(Stream*, const Version*);
};
struct EventSite : Site {
    char body[48];
    char pad[8];
    char id[8];
    char extra[8];
    void Save(Stream*, const Version*);
};
void SaveID(Stream*, const void*);

// FUNCTION: 00528a90
void EventSite::Save(Stream* s, const Version* v) {
    Site::Save(s, v);
    if (v->patch <= 0) {
        SaveID(s, id);
        s->Write(body, sizeof body);
    }
    if (v->patch <= 0) s->Write(extra, sizeof extra);
}
}
