// STATUS: MATCH
// DOES: [Animation] Moves all animations of a blender to a given position.
// NAME: Anim::AnimBlender::SetPosition
struct Blender {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void vf0F(float, bool);
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void setTime(float, bool);
};
struct Slot {
    int pad[2];
    Blender* blender;
};
struct AnimBlender : Blender {
    int pad;
    Slot* slots[9];
    int count;
    virtual void vf0F(float, bool);
};

// FUNCTION: 004a95a0
void AnimBlender::vf0F(float time, bool enabled) {
    setTime(enabled ? 0.033f : -1.0f, false);
    for (int i = 0; i < count; ++i)
        slots[i]->blender->vf0F(time, enabled);
}
