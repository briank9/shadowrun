// STATUS: MATCH
// DOES: [Animation] Asks for another animation state, which starts at the next update.
// NAME: Anim::AnimStateEngine::RequestState
namespace Anim {
struct State {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void vf0B();
    virtual void vf0C();
    virtual void vf0D();
    virtual void vf0E();
    virtual void vf0F();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1A();
    virtual void vf1B();
    virtual void vf1C();
    virtual int GetIndex();
};
struct Holder {
    State* GetState();
};

struct AnimStateEngine {
    char pad_0[0x54];
    int index;
    int field_58;
    int pending;
    int field_60;
    Holder* holder;

    void* FindByKey(int key);
    void vf1A(int key);
};

// FUNCTION: 004b1580
void AnimStateEngine::vf1A(int key)
{
    int current = index;
    if (current == key)
        return;
    if (holder)
        current = holder->GetState()->GetIndex();
    if (current == key)
        return;
    if (!pending && FindByKey(key)) {
        index = key;
        pending = 0;
    }
}
}
