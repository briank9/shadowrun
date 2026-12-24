// STATUS: MATCH
// DOES: [Audio] Loads the settings of the mission script action for sounds.
// NAME: sr::Action_Sound::Load
namespace sr {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Archive& Read(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct Key {
    int index;
    Key* Find(const unsigned*, int);
};
extern int g_type;
struct SoundRef { unsigned id; };
extern void ReadRef(Archive*, SoundRef&);
struct Action_Sound {
    char reserved[0x58];
    unsigned value;
    SoundRef first, second;
    void Refresh(Archive*, Key*, Context*);
    void vf01(Archive*, const unsigned*, Context*);
};

// FUNCTION: 0082a910
void Action_Sound::vf01(Archive* archive, const unsigned* version, Context* context) {
    Key key;
    Refresh(archive, key.Find(version, g_type), context);
    if (context->depth <= 0) {
        archive->Read(&value, sizeof(value));
        ReadRef(archive, first);
        if ((*version & 0xfff00000u) >= 0x300000)
            ReadRef(archive, second);
    }
}
}
