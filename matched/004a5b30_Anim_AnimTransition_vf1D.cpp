// STATUS: MATCH
// /Od: local names chosen for their stack slots (brute-forced).
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Stops all animations of a transition except a given one.
// NAME: Anim::AnimTransition::StopExcept
namespace Anim {
struct AnimNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void Stop();                    // 0x40
    bool IsLooping();                       // 0x4a3a40
};
struct AnimHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void Stop();                    // 0x50
};
struct AnimState {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Stop();                    // 0x10
    virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C();
    virtual void vf1D(AnimNode* except);    // 0x74
    bool IsLooping();                       // 0x4a3a40
    void vf10();                            // 0x4a3a20
    bool IsActive();                        // 0x4a3860
    AnimHolder* GetHolder();                // 0x4a3870
    char pad_4[0x24 - 4];
    int mode;                               // 0x24
};
struct AnimTransition : AnimState {
    char pad_28[0x40 - 0x28];
    AnimNode* from;         // 0x40
    AnimNode* to;           // 0x44
    char pad_48[0x88 - 0x48];
    float elapsed;          // 0x88
    char pad_8c[0x94 - 0x8c];
    AnimState* linked;      // 0x94
    void SetLinkedNode(int v);   // 0x4a4010
    void SetLinked(int v);       // 0x4a4050
    void vf1D(AnimNode* except);
};
}

// FUNCTION: 004a5b30
void Anim::AnimTransition::vf1D(AnimNode* except) {
    if (!IsLooping()) return;
    AnimState::vf10();
    AnimState* h = linked;
    AnimNode* linked_ = from;
    if (h != 0) {
        h->vf1D(except);
        SetLinked(0);
    } else if (linked_ != 0 && linked_->IsLooping() && linked_ != except) {
        linked_->Stop();
        SetLinkedNode(0);
    }
    AnimNode* from_ = to;
    if (from_->IsLooping() && from_ != except) {
        from_->Stop();
    }
    mode = 0;
    elapsed = 0.0f;
    AnimHolder* q = GetHolder();
    if (q != 0) q->Stop();
    if (IsActive()) Stop();
}
