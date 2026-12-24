// STATUS: MATCH
// DOES: [AI] Saves the settings of the mission script action that gives orders.
// NAME: sr::Action_Obey::Save
struct Archive {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual Archive* Write(const void*, int);
};
struct Context {
    int pad_0[3];
    int depth;
};
struct WString { wchar_t* data; };
Archive* Archive_WriteWString(Archive*, const WString&);

namespace gaia {
struct Action {
    int pad_0[0x5c / 4];
    void vf02(Archive*, Context*);
};
}
namespace sr {
struct Action_Obey : gaia::Action {
    WString name;
    bool flag60;
    bool flag61;
    void Save(Archive*, Context*);
};

// FUNCTION: 0082f4c0
void Action_Obey::Save(Archive* archive, Context* ctx)
{
    Action::vf02(archive, ctx);
    if (ctx->depth <= 0) {
        archive->Write(&flag60, 1);
        Archive_WriteWString(archive, name);
        archive->Write(&flag61, 1);
    }
}
}
